import os
def limpar_tela():
    os.system('cls')

matriz = []
total = 0

limpar_tela()
for i in range(1, 3+1):
    linha = []
    limpar_tela()
    salario_medio = int(input(f"Digite o salário médio do {i}° funcionário: "))
    linha.append(salario_medio)
    total += salario_medio

    tempo_min = int(input(f"Digite o tempo minimo de experiência do {i}° funcionário: "))
    linha.append(tempo_min)

    hora_trabalho = int(input(f"Digite a hora de trabalho do {i}° funcionário: "))
    linha.append(hora_trabalho)
    matriz.append(linha)

soma_diagonal = 0
for i in range(len(matriz)):
    soma_diagonal += matriz[i][i]

limpar_tela()
for linha in matriz:
    print(linha)
print(f"\nA média salarial das 3 profissões é {total/3: .2f}")
print(f"A soma da diagonal é {soma_diagonal}\n")