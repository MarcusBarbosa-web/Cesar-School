import os

def limpar_tela():
    os.system('cls')

limpar_tela()
quant = int(input("Digite a quantidade: "))

limpar_tela()
print(f"Feliz n{"a"*quant}tal!\n")
