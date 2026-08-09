import os
def limpar_tela():
    os.system('cls')

matriz = []
impares = []

limpar_tela()
for i in range (3):
    linha = []
    for j in range(3):
        valor = int(input(f"Digite o valor da linha {i+1} coluna {j+1}: "))
        linha.append(valor)
        
        if valor % 2 == 1:
            impares.append(valor)

    matriz.append(linha)

if matriz[2][0] < matriz[2][1] and matriz[2][0] < matriz[2][2]:
    menor_valor = matriz[2][0]
elif matriz[2][1] < matriz[2][0] and matriz[2][1] < matriz[2][2]:
    menor_valor = matriz[2][1]
else:
    menor_valor = matriz[2][2]

limpar_tela()
for linha in matriz:
    print(linha)
print()

print(f"A soma de todos os valores impares é {sum(impares)}")
print(f"A soma dos valores da primeira coluna é {matriz[0][0] + matriz[1][0] + matriz[2][0]}")
print(f"O menor valor da terceira linha é {menor_valor}")
print()