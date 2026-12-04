'use strict';

// Verify unresolved IDs against public pbinfo.ro pages with Obscura.
// Example: node tools/check-official-pages.js --obscura /tmp/pbinfo-obscura/obscura
// Re-running resumes from data/official-problem-status.json.
const fs = require('fs');
const path = require('path');
const { spawn } = require('child_process');
const store = require('../data/store');

const statusFile = path.join(__dirname, '..', 'data', 'official-problem-status.json');
const origin = 'https://www.pbinfo.ro';
const evaluation = `({url:location.href,title:document.title,headings:[...document.querySelectorAll('h1')].map(e=>e.innerText.trim()).slice(0,5),hasEnunt:!!document.querySelector('#enunt')})`;

function classifyResult(result, requestedId) {
  const page = result?.eval;
  if (!page || typeof page.url !== 'string') return null;
  let url;
  try { url = new URL(page.url); } catch { return null; }
  if (url.origin !== origin || !new RegExp(`^/probleme/${requestedId}(?:/[^/]+)?/?$`).test(url.pathname))
    return null;

  const headings = Array.isArray(page.headings) ? page.headings : [];
  if (page.title === 'www.pbinfo.ro' && page.hasEnunt === false &&
      headings[0] === '404' && headings[1] === 'Pagina nu există.') return 'missing';
  if (page.hasEnunt === true && headings.some((heading) =>
    new RegExp(`^#${requestedId}(?:\\s|$)`).test(heading))) return 'exists';
  return null;
}

function hasStatement(problem) {
  const parsed = store.getParsedStatement(problem.id);
  if (parsed?.some((section) => String(section.content || '').trim())) return true;
  return ['enunt', 'cerinta', 'date_intrare', 'date_iesire', 'restrictii']
    .some((key) => String(problem.details?.[key] || '').trim());
}

function option(name, fallback) {
  const index = process.argv.indexOf(name);
  return index < 0 ? fallback : process.argv[index + 1];
}

function scrape(binary, ids, concurrency) {
  return new Promise((resolve, reject) => {
    const args = ['scrape', ...ids.map((id) => `${origin}/probleme/${id}`),
      '--concurrency', String(concurrency), '--obey-robots', '--timeout', '25',
      '--format', 'json', '--eval', evaluation];
    const child = spawn(binary, args, { stdio: ['ignore', 'pipe', 'pipe'] });
    let output = '';
    let errors = '';
    child.stdout.setEncoding('utf8');
    child.stderr.setEncoding('utf8');
    child.stdout.on('data', (chunk) => { output += chunk; });
    child.stderr.on('data', (chunk) => { errors += chunk; });
    child.on('error', reject);
    child.on('close', (code) => {
      if (code !== 0) return reject(new Error(`Obscura exited ${code}: ${errors.slice(-1000)}`));
      try { resolve(JSON.parse(output).results || []); }
      catch (error) { reject(new Error(`Invalid Obscura JSON: ${error.message}`)); }
    });
  });
}

async function main() {
  const binary = option('--obscura', process.env.OBSCURA_BIN || 'obscura');
  const batchSize = Number(option('--batch-size', 50));
  const concurrency = Number(option('--concurrency', 3));
  const limit = Number(option('--limit', Infinity));
  if (!Number.isInteger(batchSize) || batchSize < 1 || batchSize > 100 ||
      !Number.isInteger(concurrency) || concurrency < 1 || concurrency > 6 ||
      !(limit === Infinity || (Number.isInteger(limit) && limit >= 1)))
    throw new Error('Invalid batch size, concurrency, or limit.');

  const records = JSON.parse(fs.readFileSync(statusFile, 'utf8'));
  const candidates = store.getProblems()
    .filter((problem) => !hasStatement(problem) || !store.hasSolution(problem.id))
    .map((problem) => problem.id)
    .filter((id) => !records[id])
    .slice(0, limit);
  console.log(`Checking ${candidates.length} unresolved, unverified IDs.`);
  let missing = 0, exists = 0, unknown = 0;
  const unknownIds = [];
  for (let start = 0; start < candidates.length; start += batchSize) {
    const ids = candidates.slice(start, start + batchSize);
    const results = await scrape(binary, ids, concurrency);
    const byId = new Map(results.map((result) => [Number(result.url?.match(/\/probleme\/(\d+)/)?.[1]), result]));
    for (const id of ids) {
      const result = byId.get(id);
      const status = classifyResult(result, id);
      if (!status) {
        unknown++;
        unknownIds.push(id);
        continue;
      }
      records[id] = { status, checkedAt: new Date().toISOString().slice(0, 10), url: result.eval.url };
      if (status === 'missing') missing++;
      else exists++;
    }
    const ordered = Object.fromEntries(Object.entries(records).sort((a, b) => Number(a[0]) - Number(b[0])));
    fs.writeFileSync(statusFile, `${JSON.stringify(ordered, null, 2)}\n`);
    console.log(`Checked ${Math.min(start + batchSize, candidates.length)}/${candidates.length}: ${missing} missing, ${exists} present, ${unknown} unclear.`);
  }
  if (unknownIds.length) console.log(`Unclear IDs for later retry: ${unknownIds.join(', ')}`);
}

if (require.main === module) main().catch((error) => {
  console.error(error.message);
  process.exitCode = 1;
});

module.exports = { classifyResult };
