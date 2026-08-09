matriz = [[],[],[]]

for i in range(3):
    for j in range(3):
        val = int(input("Digite os valores da lista: "))
        matriz[i].append(val)

esco = input("Oque deseja fazer agora\nDigite S para soma\nDigite P para produto\n")
opic = int(input("A operação será feita com qual coluna, insira um numero de 0 a 2: "))

soma = 0
produto = 1

for i in range(3):
    for j in range(3):
        print (f"{matriz[i][j]}", end= " ")
        if opic == j:
            if esco == "S":
                soma += matriz[i][j]
            elif esco == "P":
                produto *= matriz[i][j]
    print ()

if esco == "S":
    print (f"A soma dos valores na coluna deu: {soma}")
if esco == "P":
    print (f"A multiplicação dos valores deu o produto: {produto}")