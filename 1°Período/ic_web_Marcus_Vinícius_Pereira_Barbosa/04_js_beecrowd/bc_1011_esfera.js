const fs = require('fs');
const input = fs.readFileSync(0, 'utf8').trim();

const R = parseFloat(input);
const pi = 3.14159;

const volume = (4.0 / 3.0) * pi * (R * R * R);

console.log(`VOLUME = ${volume.toFixed(3)}`);