import os
def limpar_tela():
    os.system('cls')

nomes = []
repetidos = []

limpar_tela()
while True:
    nome = input("Quem estava conversando?\nDigite [sair] para encerrar o programa\n: ").lower()
    if nome in nomes:
        repetidos.append(nome)

    if nome == "sair":
        break
    else:
        nomes.append(nome)
        with open("Nomes.txt", "w", encoding = "utf8") as file:
            file.write("\n" .join(nomes) + "\n")
            limpar_tela()
            continue

with open("Nomes.txt", "r", encoding = "utf8") as file:
    limpar_tela()
    print(file.read())
print(f"Nomes repetidos...")
for nome in repetidos:
    print(nome)
print()