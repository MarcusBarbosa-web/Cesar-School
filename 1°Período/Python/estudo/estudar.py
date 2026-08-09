import os
def limpar_tela():
    os.system('cls')

def equilatero(lado1, lado2, lado3):
    if lado1 == lado2 == lado3:
        print ("\nIsso é um triângulo equilátero\n")
    else:
        print()

def isoceles(lado1, lado2, lado3):
    if (lado1 == lado2 and lado1 != lado3
    or lado2 == lado3 and lado2 != lado1
    or lado1 == lado3 and lado1 != lado2):
        print ("Isso é um triângulo isóceles\n")
    else:
        print()

def escaleno(lado1, lado2, lado3):
    if lado1 != lado2 and lado2 != lado3 and lado3 != lado1:
        print ("Isso é um triângulo escaleno\n")

limpar_tela()
while True:
    try:
        lado1 = int(input(f"Insira o 1° lado do triangulo: "))
        lado2 = int(input(f"Insira o 2° lado do triangulo: "))
        lado3 = int(input(f"Insira o 3° lado do triangulo: "))
        limpar_tela()
    except ValueError:
        limpar_tela()
        print ("Digite novamente...")
        continue
    
    if lado1 + lado2 > lado3 and lado2 + lado3 > lado1 and lado1 + lado3 > lado2:
            equilatero(lado1, lado2, lado3)
            isoceles(lado1, lado2, lado3)
            escaleno(lado1, lado2, lado3)
            break
    else:
        print("Isso não se enquadra como um triângulo, tente novamente...")
        continue