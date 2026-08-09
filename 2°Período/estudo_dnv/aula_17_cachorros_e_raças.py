import os
def limpar_tela():
    os.system('cls')

animais = []

limpar_tela()
for i in range(1,5+1):
    nome = input(f"Escreva o nome do {i}° cachorro: ")
    raça = input(f"Qual a raça do {nome}: ")
    animais.append(f"Nome: {nome}\nRaça: {raça}")

with open ("Animais.txt", "w", encoding = "utf8") as file:
    file.write("\n\n".join(animais) + "\n")

with open ("Animais.txt", "r", encoding = "utf8") as file:
    limpar_tela()
    print(file.read())