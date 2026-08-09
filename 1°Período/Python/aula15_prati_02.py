def idade(anoA, anoN):
    return anoA - anoN

def maioridade(nome, idade):
    if idade >= 18:
        print (f"{nome} é de maior idade ")
    else:
        print (f"{nome} não é de maior idade")

anoA = 2025
anoN = int(input("Qual é o ano de nascimento: "))
nome = input("Qual é o nome da pessoa: ")

idade_pess = idade(anoA, anoN)
maioridade(nome, idade_pess)