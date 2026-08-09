import os
def limpar_tela():
    os.system('cls')

nomes_digitados = []

limpar_tela()
with open("pessoas.txt", "w", encoding = "utf8") as file:
    while True:
        limpar_tela()
        nomes = input("Digite o nome das pessoas que estavam conversando\n[sair]Para encerrar o programa\n- ").lower().strip()
        if nomes == "sair":
             break
        else:
            file.write(nomes + "\n")
            nomes_digitados.append(nomes)

repetidos = []

for nomes in nomes_digitados:
    if nomes_digitados.count(nomes) > 1 and nomes not in repetidos:
        repetidos.append(nomes)

limpar_tela()
print("Os nomes repetidos são...\n")
for nomes in repetidos:
    print("-", nomes)