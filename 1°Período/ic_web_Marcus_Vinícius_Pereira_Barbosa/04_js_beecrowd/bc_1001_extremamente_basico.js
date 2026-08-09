const fs = require('fs');
const input = fs.readFileSync(0, 'utf8').trim().split('\n');

const A = parseInt(input[0]);
const B = parseInt(input[1]);
const X = A + B;

console.log(`X = ${X}`);