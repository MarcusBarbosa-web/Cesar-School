import os

def limpar_tela():
    os.system('cls')

limpar_tela()
dia = int(input("Digite o dia do ano: "))
mes = int(input("Digite o mês do ano: "))
ano = int(input("Digite o ano atual: "))

invert_dia = (int(str(dia)[:: -1]))
invert_mes = (int(str(mes)[:: -1]))

limpar_tela()
print(f"\nSua senha é: {mes}${invert_dia}#{dia}!{invert_mes}*{ano}\n")
