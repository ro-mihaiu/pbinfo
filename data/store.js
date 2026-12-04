'use strict';

const fs = require('fs');
const path = require('path');
const { parseStatement, parseHomework, parseMarkdownBlocks, parseIdFromFilename } = require('../lib/parser');

const DATA_DIR = path.join(__dirname, '..', 'data');
const PROBLEMS_FILE = path.join(DATA_DIR, 'problems.json');
const PROBLEMS_JSONL_FILE = path.join(DATA_DIR, 'problems.jsonl');
const RECOVERED_PROBLEMS_FILE = path.join(DATA_DIR, 'recovered-problems.jsonl');
const ISSUES_FILE = path.join(DATA_DIR, 'issues.jsonl');
const SOLUTIONS_DIR = path.join(DATA_DIR, 'solutions');
const EXERCISES_DIR = path.join(DATA_DIR, 'exercises');
const HOMEWORK_DIR = path.join(DATA_DIR, 'homework');
const MAX_PROBLEM_ID = 5065;
const unresolvedCatalog = new Map(
  require('./unresolved-catalog.json').map(({ id, title }) => [id, { title }])
);
// --- Problems ---

function getProblems() {
  try {
    const raw = [PROBLEMS_JSONL_FILE, RECOVERED_PROBLEMS_FILE]
      .map((file) => fs.readFileSync(file, 'utf-8')).join('\n');
    const difficultyMap = { usoara: 1, ușoară: 1, usoară: 1, medie: 2, dificil: 3, dificila: 3, dificilă: 3, concurs: 4 };
    const problems = raw.split(/\r?\n/).filter(Boolean).map((line) => {
      try {
        const row = JSON.parse(line);
        return {
          id: Number(row.id),
          titles: { ro: row.title || `Problema ${row.id}`, en: '' },
          difficulty: typeof row.dificultate === 'number' ? row.dificultate : (difficultyMap[String(row.dificultate || '').toLowerCase()] || null),
          grade: row.clasa ?? null,
          tags: Array.isArray(row.tags) ? row.tags : [], notes: row.notes || {},
          details: { enunt: row.enunt || '', cerinta: row.cerinta || '', date_intrare: row.date_intrare || '', date_iesire: row.date_iesire || '', restrictii: row.restrictii || '', exemple: Array.isArray(row.exemple) ? row.exemple : [] }
        };
      } catch (err) { return null; }
    }).filter((problem) => problem && Number.isInteger(problem.id));
    const byId = new Map(problems.map((problem) => [problem.id, problem]));
    for (let id = 1; id <= MAX_PROBLEM_ID; id += 1) {
      if (!byId.has(id)) {
        const catalogEntry = unresolvedCatalog.get(id);
        byId.set(id, {
          id,
          titles: { ro: catalogEntry?.title || `Problema ${id}`, en: '' },
          sourceUrl: catalogEntry ? `https://www.pbinfo.ro/probleme/${id}` : null,
          difficulty: null, grade: null, tags: [], notes: {},
          details: { enunt: '', cerinta: '', date_intrare: '', date_iesire: '', restrictii: '', exemple: [] }
        });
      }
    }
    return [...byId.values()].sort((a, b) => a.id - b.id);
  } catch (err) {
    console.error('Failed to read problems.jsonl:', err.message);
    return [];
  }
}

function getProblemMeta() {
  try {
    const raw = fs.readFileSync(PROBLEMS_FILE, 'utf-8');
    const data = JSON.parse(raw);
    return data.meta || {};
  } catch (err) {
    return {};
  }
}

function getProblemById(id) {
  const idNum = parseInt(id, 10);
  if (!Number.isSafeInteger(idNum) || idNum < 1 || idNum > MAX_PROBLEM_ID) return null;
  return getProblems().find((p) => p.id === idNum) || null;
}

function saveIssue(issue) {
  try {
    fs.appendFileSync(ISSUES_FILE, `${JSON.stringify({ ...issue, createdAt: new Date().toISOString() })}\n`, 'utf-8');
    return true;
  } catch (err) {
    console.error('Failed to save issue:', err.message);
    return false;
  }
}

function getProblemsByIds(ids) {
  const set = new Set(ids.map((i) => parseInt(i, 10)));
  return getProblems().filter((p) => set.has(p.id));
}

// --- Solutions ---

function getSolutionPath(id) {
  const filename = `${id}.cpp`;
  try {
    const entries = fs.readdirSync(SOLUTIONS_DIR, { withFileTypes: true });
    if (entries.some((entry) => entry.isFile() && entry.name === filename)) {
      return path.join(SOLUTIONS_DIR, filename);
    }
    for (const entry of entries) {
      if (!entry.isDirectory()) continue;
      const candidate = path.join(SOLUTIONS_DIR, entry.name, filename);
      if (fs.existsSync(candidate)) return candidate;
    }
  } catch (err) {
    // Return the canonical path; callers already handle missing files.
  }
  return path.join(SOLUTIONS_DIR, filename);
}

function getSolution(id) {
  const file = getSolutionPath(id);
  try {
    return fs.readFileSync(file, 'utf-8');
  } catch (err) {
    return null;
  }
}

function hasSolution(id) {
  try {
    const file = getSolutionPath(id);
    if (!fs.existsSync(file)) return false;
    const source = fs.readFileSync(file, 'utf8');
    return /\b(?:#include\s*[<"]|using\s+namespace\s+std|std::|int\s+main\s*\(|(?:bool|char|short|int|long|float|double|void|auto|signed|unsigned|const|static|inline|class|struct|template|vector|pair|string|map|set|queue|stack)\s+[A-Za-z_][A-Za-z0-9_:<>*&\s]*\([^;{}]*\)\s*\{)/.test(source);
  } catch (err) {
    return false;
  }
}

function listSolutionIds() {
  const ids = new Set();
  function collect(directory) {
    let entries;
    try { entries = fs.readdirSync(directory, { withFileTypes: true }); } catch (err) { return; }
    for (const entry of entries) {
      const fullPath = path.join(directory, entry.name);
      if (entry.isDirectory()) collect(fullPath);
      else if (entry.isFile()) {
        const id = parseIdFromFilename(entry.name);
        if (id !== null) ids.add(id);
      }
    }
  }
  collect(SOLUTIONS_DIR);
  return [...ids].sort((a, b) => a - b);
}

// --- Statements / Exercises ---

function getExercisePath(id) {
  const number = Number(id);
  if (Number.isInteger(number) && number > 0) {
    const start = Math.floor((number - 1) / 1000) * 1000 + 1;
    const statement = path.join(DATA_DIR, 'problems', `${start}-${start + 999}`, `${number}.txt`);
    if (fs.existsSync(statement)) return statement;
  }
  const txt = path.join(EXERCISES_DIR, `${id}.txt`);
  const md = path.join(EXERCISES_DIR, `${id}.md`);
  return fs.existsSync(txt) ? txt : fs.existsSync(md) ? md : null;
}

function getExercise(id) {
  const file = getExercisePath(id);
  if (!file) return null;
  try {
    return fs.readFileSync(file, 'utf-8');
  } catch (err) {
    return null;
  }
}

function getParsedStatement(id) {
  const raw = getExercise(id);
  if (!raw) return null;
  return parseStatement(raw);
}

// --- Homework ---

function listHomeworkFiles() {
  try {
    return fs.readdirSync(HOMEWORK_DIR).filter((f) => /\.md$/.test(f)).sort();
  } catch (err) {
    return [];
  }
}

/**
 * Parse a homework filename like "9-1.md" or "9-s1.md" (grade-week)
 * or plain "s1.md". Returns { grade, week } or null.
 * @param {string} file
 */
function parseHomeworkFilename(file) {
  const base = path.basename(file, '.md');
  const m = base.match(/^(\d+)-s?(\d+)$/);
  if (m) return { grade: parseInt(m[1], 10), week: `s${m[2]}` };
  const plain = base.match(/^s(\d+)$/);
  if (plain) return { grade: null, week: `s${plain[1]}` };
  return null;
}

/**
 * Find the actual file for a week, optionally scoped to a grade.
 * Supports files named "9-1.md" / "9-s1.md" (grade 9, week 1)
 * as well as the plain "s1.md" format.
 * @param {string} week e.g. "s1"
 * @param {number|null} grade
 * @returns {string|null} filename
 */
function findHomeworkFile(week, grade) {
  const n = String(week).replace(/^s/i, '');
  let files;
  try {
    files = fs.readdirSync(HOMEWORK_DIR).filter((f) => /\.md$/.test(f)).sort();
  } catch (err) {
    return null;
  }
  const candidates = [];
  if (grade) candidates.push(`${grade}-${n}.md`, `${grade}-s${n}.md`);
  candidates.push(`${week}.md`, `s${n}.md`);
  for (const f of candidates) {
    if (files.includes(f)) return f;
  }
  // No grade given: fall back to any grade-prefixed file for this week
  const re = new RegExp(`^\\d+-s?${n}\\.md$`);
  return files.find((f) => re.test(f)) || null;
}

function getHomeworkFile(week, grade) {
  const name = findHomeworkFile(week, grade);
  if (!name) return null;
  try {
    return fs.readFileSync(path.join(HOMEWORK_DIR, name), 'utf-8');
  } catch (err) {
    return null;
  }
}

/**
 * Get raw content + grade of a homework week, deriving the grade
 * from the filename (e.g. "9-1.md") when frontmatter is missing.
 * @returns {null|{raw: string, grade: number|null, file: string}}
 */
function getHomeworkMeta(week, grade) {
  const name = findHomeworkFile(week, grade);
  if (!name) return null;
  let raw = null;
  try {
    raw = fs.readFileSync(path.join(HOMEWORK_DIR, name), 'utf-8');
  } catch (err) {
    return null;
  }
  const fm = parseHomeworkFilename(name);
  const parsed = parseHomework(raw);
  return { raw, grade: fm ? fm.grade : parsed.grade, file: name };
}

/**
 * Get all homework entries with parsed metadata.
 * @returns {Array<{week: string, grade: number|null, raw: string}>}
 */
function getAllHomework() {
  return listHomeworkFiles().map((file) => {
    const fm = parseHomeworkFilename(file);
    const week = fm ? fm.week : path.basename(file, '.md');
    const raw = getHomeworkFile(week, fm ? fm.grade : null);
    if (!raw) return { week, grade: fm ? fm.grade : null, raw: '' };
    const parsed = parseHomework(raw);
    return { week, grade: fm ? fm.grade : parsed.grade, raw };
  });
}

function getGradeOfHomework(week) {
  const raw = getHomeworkFile(week);
  if (!raw) return null;
  return parseHomework(raw).grade;
}

module.exports = {
  getProblems,
  getProblemMeta,
  getProblemById,
  getProblemsByIds,
  saveIssue,
  getSolution,
  getSolutionPath,
  hasSolution,
  listSolutionIds,
  getExercise,
  getExercisePath,
  getParsedStatement,
  listHomeworkFiles,
  parseHomeworkFilename,
  findHomeworkFile,
  getHomeworkFile,
  getHomeworkMeta,
  getAllHomework,
  getGradeOfHomework
};
