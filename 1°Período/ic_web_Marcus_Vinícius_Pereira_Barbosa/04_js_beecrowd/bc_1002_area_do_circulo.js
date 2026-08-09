const fs = require('fs');
const input = fs.readFileSync(0, 'utf8').trim();

const raio = parseFloat(input);
const n = 3.14159;
const area = n * (raio * raio);

console.log(`A=${area.toFixed(4)}`);