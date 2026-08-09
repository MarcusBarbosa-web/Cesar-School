import os
def limpar_tela():
    os.system('cls')

contador = 0
medida_atual = 0
medidas = []

limpar_tela()
for i in range(1,10+1):
    medida = int(input(f"Digite a {i}° medida: "))
    medidas.append(str(medida))

    if medida_atual < medida:
        medida_atual = medida
        contador += 1

with open ("Medidas.txt", "w", encoding = "utf8") as file:
    file.write("\n" .join(medidas) + "\n")

with open ("Medidas.txt", "r", encoding = "utf8") as file:
    limpar_tela()
    print(file.read())
    print(f"A {contador-1} medidas maiores que a anterior\n")