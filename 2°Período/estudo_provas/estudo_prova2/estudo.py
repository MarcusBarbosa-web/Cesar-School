import os

def limpar_tela():
    os.system('cls')

limpar_tela()
with open("palavras_chave", "w", encoding = "utf8") as file:
    for i in range(1, 10+1):
        palavras = input(f"Digite a sua {i}° palavra-chave: ").strip()
        file.write(palavras + "\n")

limpar_tela()
palavra = input("\n\nDigite uma palavra para verificação: ").strip()


with open("palavras_chave", "r", encoding = "utf8") as file:
    palavras_existem = file.read().splitlines()
    
    if palavra in palavras_existem:
        print("\nTRUE\n")
    else:
        print("\nFALSE\n")