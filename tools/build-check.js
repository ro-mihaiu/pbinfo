'use strict';

const fs = require('fs');
const path = require('path');
const { execFileSync } = require('child_process');
const ejs = require('ejs');

const root = path.join(__dirname, '..');
for (const file of ['server.js', 'index.js', 'public/js/main.js', 'public/js/prism-cpp.js']) {
  execFileSync(process.execPath, ['--check', path.join(root, file)], { stdio: 'inherit' });
}
const views = path.join(root, 'views');
for (const directory of [views, path.join(views, 'partials')]) {
  for (const entry of fs.readdirSync(directory)) {
    if (!entry.endsWith('.ejs')) continue;
    const file = path.join(directory, entry);
    ejs.compile(fs.readFileSync(file, 'utf8'), { filename: file });
  }
}
console.log('Build validation passed: JavaScript syntax and EJS templates.');
