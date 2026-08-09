const fs = require('fs');
const input = fs.readFileSync(0, 'utf8').trim().split('\n');

const [x1, y1] = input[0].split(' ').map(Number);

const [x2, y2] = input[1].split(' ').map(Number);

const dx = x2 - x1;
const dy = y2 - y1;

const distancia = (dx * dx + dy * dy) ** 0.5;

console.log(distancia.toFixed(4));