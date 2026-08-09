matriz = [[],[],[]]
soma = 0
media = 0
soma2 = 0


for i in range(3):
    for j in range(3):
        val = int(input("Digite o valor do saláro médio, tempo de experiência e o valor da hora de trabalho: "))
        matriz[i].append(val)


for i in range(3):
    for j in range(3):
        print(f"{matriz[i][j]:^4}",end=' ')
        if j == 0:
            soma += matriz[i][j]
            media = soma/3
        if i == j:
            soma2 += matriz[i][j]
    print()

print (f"A media dos salários é {media}")
print (f"A soma dos valores na diagonal é {soma2}")