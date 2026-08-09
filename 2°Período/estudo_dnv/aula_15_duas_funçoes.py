import os
def limpar_tela():
    os.system('cls')

def idade(ano_nascimento, ano_atual):
    idade = ano_atual - ano_nascimento
    return int(idade)

def maioridade(nome, idade):
    if idade > 18:
        limpar_tela()
        print(f"{nome} é de maioridade\n")
    else:
        limpar_tela()
        print(f"{nome} não é de maioridade\n")

ano_atual = 2025

limpar_tela()
ano_nascimento = int(input("Digite o ano de seu nascimento: "))
nome = input("Digite o seu nome: ").title()

idadex = idade(ano_nascimento, ano_atual)
maioridade(nome, idadex)
