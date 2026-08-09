import os
def limpar_tela():
    os.system('cls')

nomes = []
idades = []
soma = 0

limpar_tela()
quant_funcionarios = int(input("Quantos funcionários estão aptos a se aposentar: "))


for i in range(1, quant_funcionarios+1):
    limpar_tela()
    nome = input(f"Qual o nome completo do {i}° funcionário: ").title()
    idade = int(input(f"Qual a idade do funcionário {nome}: "))

    if idade > 60:
        limpar_tela()
        print(f"{nome} funcionário não está apto a se aposentar\n")
        nome = input(f"Qual o nome completo do {i}° funcionário: ").title()
        idade = int(input(f"Qual a idade do funcionário {nome}: "))
        if idade < 60:
            soma += idade
            nomes.append(nome)
            idades.append(idade)
        else:
            limpar_tela()
            print("Reinicie o programa e tente novamente\n")
    else:
        soma += idade
        nomes.append(nome)
        idades.append(idade)

media = soma/quant_funcionarios

idademax = max(idades)
indice = idades.index(idademax)

limpar_tela()
print("Funcionários aptos a se aposentar em 2025")
print("*" * 40, "\n")
for i in range(len(nomes)):
    print(f"Nome: {nomes[i]}\t\tIdade: {idades[i]} anos")

print(f"\n\nO funcionário mais antigo é {nomes[indice]}")
print(f"Média de idade das aposentadorias: {media: .0f} anos\n")