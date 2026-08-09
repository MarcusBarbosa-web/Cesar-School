import os 
def limpar_tela():
    os.system('cls')

matriz = []

limpar_tela()
for i in range(3):
    linha = []
    for j in range(3):
        valores = int(input(f"Insira os valores da linha {i} coluna {j}: "))
        linha.append(valores)
    matriz.append(linha)

limpar_tela()
coluna_escolhida = int(input("Qual coluna você deseja fazer uma operação...\nEscolha um numero entre 0 e 2: "))
opcao = input("\nOque deseja fazer...\n[s] Para SOMA\n[p] Para PRODUTO\n: ").lower()
if opcao == "s":
    if coluna_escolhida == 0:
        resultado = matriz[0][0] + matriz[1][0] + matriz[2][0]
    elif coluna_escolhida == 1:
        resultado = matriz[0][1] + matriz[1][1] + matriz[2][1]
    elif coluna_escolhida == 2:
        resultado = matriz[0][2] + matriz[1][2] + matriz[2][2]
    else:
        limpar_tela()
        print("Opção invalida, reinicie o programa para continuar\n")
elif opcao == "p":
    if coluna_escolhida == 0:
        resultado = matriz[0][0] * matriz[1][0] * matriz[2][0]
    elif coluna_escolhida == 1:
        resultado = matriz[0][1] * matriz[1][1] * matriz[2][1]
    elif coluna_escolhida == 2:
        resultado = matriz[0][2] * matriz[1][2] * matriz[2][2]
    else:
        limpar_tela()
        print("Opção invalida, reinicie o programa para continuar\n")
else:
    limpar_tela()
    print("Opção invalida, reinicie o programa para continuar\n")

limpar_tela()
for linha in matriz:
    print(linha)

print(f"\nO resultado da operação realizada na coluna {coluna_escolhida} é: {resultado}\n")