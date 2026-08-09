import os
def limpar_tela():
    os.system('cls')

def Celsius(temperatura):
    return (temperatura - 32) * 5/9
    

def Fahrenheit(temperatura):
    return (temperatura * 9/5) + 32
    

limpar_tela()

while True:
    try:
        escolha = input("Digite a escala que deseja ser convertida\nc para Celsius\nf para Fahrenheit\n(c/f)\n-").lower()
        temperatura = float(input("Digite a temperatura: "))
        limpar_tela()
    except ValueError:
        limpar_tela()
        print("\nInsira os valores da maneira correta (numeros inteiros)\n")
        continue

    if escolha == "c":
        celsius = Celsius(temperatura)
        print(f"\nO valor de Fahrenheit em Celsius é {celsius}")
        break
    elif escolha == "f":
        fahrenheit = Fahrenheit(temperatura)
        print(f"\nO valor de Celsius em Fahrenheit é {fahrenheit}")
        break
    else:
        print("\nDigite nesse formato (c) ou (f)\n")
        continue