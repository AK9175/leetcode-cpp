const assert = require('node:assert/strict');
const fs = require('node:fs');
const path = require('node:path');
const vm = require('node:vm');
const { test } = require('node:test');

// Load the pure rendering functions without starting VS Code.
const context = {
    require: name => name === 'vscode' ? {} : require(name),
    __dirname,
    module: { exports: {} },
};
vm.runInNewContext(fs.readFileSync(path.join(__dirname, 'extension.js'), 'utf8'), context);
const render = context.markdownHtml;

test('complexity comparison renders as a table, including inline code', () => {
    const html = render([
        '## Complexity', '',
        '| Metric | Expected optimal | Actual |',
        '|---|---|---|',
        '| Time per `next` | `O(1)` worst case | `O(1)` amortized; `O(n)` on growth |',
        '| Total time | `O(n)` | `O(n)` |',
        '| Auxiliary space | `O(k)` | `O(n)` |', '',
        'Following paragraph.',
    ].join('\n'));
    assert.equal((html.match(/<th style=/g) || []).length, 3);
    assert.equal((html.match(/<td style=/g) || []).length, 9);
    assert.match(html, /<code>next<\/code>/);
    assert.match(html, /<\/table><\/div><p>Following paragraph\.<\/p>/);
    assert.doesNotMatch(html, /<p>\|/);
});

test('alignment, escaped pipes, and missing cells', () => {
    const html = render('Name | Value\n:--- | ---:\n`a\\|b` | **yes**\nempty |');
    assert.match(html, /text-align:right/);
    assert.match(html, /<code>a\|b<\/code>/);
    assert.match(html, /<strong>yes<\/strong>/);
    assert.match(html, /<td style="text-align:right"><\/td>/);
});

test('table-like fenced code remains literal and HTML is escaped', () => {
    const html = render('```text\n| a | b |\n|---|---|\n```\n\n| A | B |\n|---|---|\n| <script>bad()</script> | safe |');
    assert.equal((html.match(/<table>/g) || []).length, 1);
    assert.match(html, /<pre><code>\| a \| b \|/);
    assert.doesNotMatch(html, /<script>/);
    assert.match(html, /&lt;script&gt;/);
});

test('ordinary pipe text is not a table', () => {
    assert.doesNotMatch(render('a | b\nnot a delimiter'), /<table>/);
});

test('inline code preserves complexity, underscores, and backslashes', () => {
    const html = render('`O(n^2)` and `a_b` and `C:\\temp`');
    assert.match(html, /<code>O\(n\^2\)<\/code>/);
    assert.match(html, /<code>a_b<\/code>/);
    assert.match(html, /<code>C:\\temp<\/code>/);
    assert.doesNotMatch(html, /\u0000/);
});

test('lists close before a table and headings still render', () => {
    const html = render('- item\n| A | B |\n|---|---|\n| 1 | 2 |\n\n## Next');
    assert.match(html, /<\/ul><div class="table-scroll">/);
    assert.match(html, /<h2>Next<\/h2>/);
});
