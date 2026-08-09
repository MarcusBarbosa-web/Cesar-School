import os
def limpar_tela():
    os.system('cls')

informaçoes_completas = []

limpar_tela()
quant = int(input("Quantas pessoas serão cadastradas: "))

for i in range(1,quant+1):
    limpar_tela()
    nome = input(f"Qual o nome da {i}° pessoa: ").capitalize().strip()
    sobrenome = input(f"Qual o sobrenome de {nome}: ").capitalize().strip()
    numero = int(input(f"Qual o numero de cadastro de {nome} {sobrenome}: "))
    informaçoes_completas.append(f"Nome: {nome} {sobrenome}: {numero}")

with open("Pessoas_cadastradas.txt", "w", encoding = "utf8") as file:
    file.write("Há " + str(len(informaçoes_completas)) + " pessoas cadastradas" + "\n\n")
    file.write("\n\n".join(informaçoes_completas) + "\n")

with open("Pessoas_cadastradas.txt", "r", encoding = "utf8") as file:
    limpar_tela()
    print(file.read())