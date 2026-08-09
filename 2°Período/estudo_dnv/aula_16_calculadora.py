import os
def limpar_tela():
    os.system('cls')

def soma(n1,n2):
    soma = n1 + n2
    return soma

def subtracao(n1,n2):
    if n1 > n2:
        subtracao = n1 - n2
        return subtracao
    else:
        subtracao = n2 - n1
        return subtracao
    
def divisao(n1,n2):
    if n1 > n2:
        divisao = n1/n2
        return divisao
    else:
        divisao = n2/n1
        return divisao
    
def multiplicacao(n1, n2):
    multiplicacao = n1 * n2
    return multiplicacao

while True:
    limpar_tela()
    n1 = float(input("Insira o 1° valor: "))
    n2 = float(input("Insira o 2° valor: "))
    opcao = input("\nQual operação deseja realizar...\n[1]soma\n[2]subtração\n[3]Divisão\n[4]Multiplicação\n: ").lower().strip()

    if opcao == "1":
        soma(n1, n2)
        resultado = soma(n1,n2)
        limpar_tela()
        print(f"O resultado dessa operação é {resultado: .2f}\n")
        break
    elif opcao == "2":
        subtracao(n1,n2)
        resultado = subtracao(n1,n2)
        limpar_tela()
        print(f"O resultado dessa operação é {resultado: .2f}\n")
        break
    elif opcao == "3":
        divisao(n1,n2)
        resultado = divisao(n1,n2)
        limpar_tela()
        print(f"O resultado dessa operação é {resultado: .2f}\n")
        break
    elif opcao == "4":
        multiplicacao(n1,n2)
        resultado = multiplicacao(n1,n2)
        limpar_tela()
        print(f"O resultado dessa operação é {resultado: .2f}\n")
        break
    else:
        print("Valores invalidos, tente novamente\n")
        continue
