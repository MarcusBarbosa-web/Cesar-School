const fs = require('fs');
const input = fs.readFileSync(0, 'utf8').trim().split(' ');

const a = parseInt(input[0]);
const b = parseInt(input[1]);
const c = parseInt(input[2]);

let maiorAB;
if (a > b) {
  maiorAB = a;
} else {
  maiorAB = b;
}

let maior;
if (maiorAB > c) {
  maior = maiorAB;
} else {
  maior = c;
}

console.log(`${maior} eh o maior`);