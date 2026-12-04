'use strict';

const records = require('../data/official-problem-status.json');
const fs = require('fs');
const path = require('path');

const accessStatuses = new Map();
const checkedIds = new Set(Object.keys(records).filter(id => ['missing', 'exists'].includes(records[id]?.status)).map(Number));
try {
  const lines = fs.readFileSync(path.join(__dirname, '../data/problem-import-errors.jsonl'), 'utf8').split(/\r?\n/);
  for (const line of lines) {
    if (!line) continue;
    const entry = JSON.parse(line);
    if (Number.isInteger(Number(entry.id))) checkedIds.add(Number(entry.id));
    if (['official_missing', 'http_403', 'access_error'].includes(entry.status)) {
      accessStatuses.set(Number(entry.id), entry.status);
    }
  }
  const directory = path.join(__dirname, '../data/recovery-batches');
  for (const file of fs.readdirSync(directory).filter(name => name.endsWith('.tsv')).sort()) {
    for (const line of fs.readFileSync(path.join(directory, file), 'utf8').split(/\r?\n/).slice(1)) {
      const columns = line.split('\t');
      const id = Number(columns[0]);
      const status = columns[4];
      if (!Number.isInteger(id) || !['verified', 'official_missing', 'http_403', 'access_error'].includes(status)) continue;
      checkedIds.add(id);
      if (status === 'verified' || accessStatuses.get(id) !== 'verified') accessStatuses.set(id, status);
    }
  }
} catch (error) {
  console.error('Failed to read official access statuses:', error.message);
}

function getOfficialStatus(id) {
  const record = records[String(id)];
  return record?.status === 'missing' || record?.status === 'exists'
    ? record.status
    : null;
}

function isOfficiallyMissing(id) {
  return getOfficialStatus(id) === 'missing';
}

function getAccessStatus(id) {
  const official = getOfficialStatus(id);
  if (official === 'exists') return null;
  if (official === 'missing') return 'official_missing';
  const status = accessStatuses.get(Number(id));
  return status === 'verified' ? null : status || null;
}

function isChecked(id) {
  return checkedIds.has(Number(id));
}

module.exports = { getOfficialStatus, isOfficiallyMissing, getAccessStatus, isChecked };
