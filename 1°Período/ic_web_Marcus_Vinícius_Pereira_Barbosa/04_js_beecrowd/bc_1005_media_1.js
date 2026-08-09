const fs = require('fs');
const input = fs.readFileSync(0, 'utf8').trim().split('\n');

const A = parseFloat(input[0]);
const B = parseFloat(input[1]);

const MEDIA = (A * 3.5 + B * 7.5) / 11;

console.log(`MEDIA = ${MEDIA.toFixed(5)}`);