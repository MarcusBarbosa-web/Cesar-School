import os
def limpar_tela():
    os.system('cls')

vogais = []

limpar_tela()
frase = input("Digite uma frase: ").lower()

for i in frase:
    if i == "a" or i == "e" or i == "i" or i == "o" or i == "u":
        vogais.append(i)

limpar_tela()
print(f"Exixtem {frase.count(" ")} espaços em branco na frase\n")
print(f"A vogal A apareceu {vogais.count("a")} vezes\nA vogal E apareceu {vogais.count("e")} vezes\nA vogal I apareceu {vogais.count("i")} vezes\nA vogal O apareceu {vogais.count("o")} vezes\nA vogal U apareceu {vogais.count("u")} vezes\n")