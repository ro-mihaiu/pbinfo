'use strict';

const records = require('../data/official-problem-status.json');

function getOfficialStatus(id) {
  const record = records[String(id)];
  return record?.status === 'missing' || record?.status === 'exists'
    ? record.status
    : null;
}

function isOfficiallyMissing(id) {
  return getOfficialStatus(id) === 'missing';
}

module.exports = { getOfficialStatus, isOfficiallyMissing };
