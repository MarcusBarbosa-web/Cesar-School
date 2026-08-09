import os
def limpar_tela():
    os.system('cls')

numeros = []
pares = []
impares = []

limpar_tela()
for i in range (1, 10+1):
    numero = int(input(f"Digite o {i}° numero inteiro: "))
    numeros.append(numero)
    numeros.sort()

    if numero % 2 == 0:
        pares.append(numero)
        pares.sort()
    else:
        impares.append(numero)
        impares.sort()

limpar_tela()
print(f"Todos os numeros cadastrados são\n{numeros}")
print(f"\nOs numeros pares são\n{pares}")
print(f"\nOs numeros impares são\n{impares}")
print()