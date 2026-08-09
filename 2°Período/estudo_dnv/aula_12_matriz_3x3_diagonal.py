import os
def limpar_tela():
    os.system('cls')

matriz = []
soma = 0
menor_media = []

limpar_tela()
for i in range(3):
    linha = []
    for j in range(3):
        valor = int(input(f"Digite o valor da linha {i+1} coluna {j+1}: "))
        linha.append(valor)
        soma += valor
    matriz.append(linha)

media = soma / 9

#if matriz[0][1] > matriz[1][1] and matriz[0][1] > matriz[2][1]:
#    maior_valor = matriz[0][1]
#elif matriz[1][1] > matriz[0][1] and matriz[1][1] > matriz[2][1]:
#    maior_valor = matriz[1][1]
#else: 
#    maior_valor = matriz[2][1]
maior_valor = matriz[0][1]
for i in range(1, 3):
    if matriz[i][1] > maior_valor:
        maior_valor = matriz[i][1]

#if media > matriz[0][0]:
#    menor_media.append(matriz[0][0])
#if media > matriz[0][1]:
#    menor_media.append(matriz[0][1])
#if media > matriz[0][2]:
#    menor_media.append(matriz[0][2])
#if media > matriz[1][0]:
#    menor_media.append(matriz[1][0])
#if media > matriz[1][1]:
#    menor_media.append(matriz[1][1])
#if media > matriz[1][2]:
#    menor_media.append(matriz[1][2])
#if media > matriz[2][0]:
#    menor_media.append(matriz[2][0])
#if media > matriz[2][1]:
#    menor_media.append(matriz[2][1])
#if media > matriz[2][2]:
#    menor_media.append(matriz[2][2])
for i in range(3):
    for j in range(3):
        if matriz[i][j] < media:
            menor_media.append(matriz[i][j])

limpar_tela()
for linha in matriz:
    print(linha)
print()

print(f"O produto dos elementos da diagonal principal é {matriz[0][0] * matriz[1][1] * matriz[2][2]}")
print(f"A média dos elementos da matriz é {media: .2f}")
print(f"O maior valor da segunda coluna é {maior_valor}")
print(f"Os valores menores que a média são {menor_media}")
print()