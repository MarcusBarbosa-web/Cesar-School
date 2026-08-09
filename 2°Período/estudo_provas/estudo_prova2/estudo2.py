import os
def limpar_tela():
    os.system('cls')

def gastos(verba,T):
    total = 0
    if T == "G":
        total -= verba
    elif T == "V":
        total += verba
    return int(total)

limpar_tela()
quantidade = int(input("Digite os valores: "))

for i in range (1, quantidade+1):
    T, verba = input("Escreva: ").split()
    T = str(T).upper()
    verba = int(verba)

total = gastos(verba, T)

limpar_tela()
if total > 0:
    print("NÃO VAI TER CORTE")
else:
    print("VAI TER LUTA!")
