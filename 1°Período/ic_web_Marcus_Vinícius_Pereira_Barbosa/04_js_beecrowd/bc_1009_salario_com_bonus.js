const fs = require('fs');
const input = fs.readFileSync(0, 'utf8').trim().split('\n');

const nome = input[0];
const salarioFixo = parseFloat(input[1]);
const totalVendas = parseFloat(input[2]);

const total = salarioFixo + totalVendas * 0.15;

console.log(`TOTAL = R$ ${total.toFixed(2)}`);