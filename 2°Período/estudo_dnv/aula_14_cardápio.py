import os
def limpar_tela():
    os.system('cls')

cardapio = {'coxinha' : [5.00], 'pastel' : [4.00], 'suco' : [3.50], 'bolo' : [4.50]}

limpar_tela()
while True:
    limpar_tela()
    opcao = input("Oque deseja fazer...\n[1]Para remover do cardápio\n[2]Para adicionar ao cárdapio\n[3]Para modifcar o cárdapio\n[4]Para encerrar\n\n: ").strip()
    if opcao == '4':
        limpar_tela()
        print(f"Novo cardápio...\n{cardapio}\n")
        break
    elif opcao == '1':
        limpar_tela()
        remocao = input(f"Qual opção você deseja remover\n{cardapio.keys()}\n: ").strip()
        if remocao in cardapio:
            cardapio.pop(remocao, "não encontrado")
    elif opcao == '2':
        limpar_tela()
        produto = input(f"Oque você deseja adicionar: ")
        preco = float(input(f"Preço do {produto}: "))
        cardapio[produto] = preco
    elif opcao == '3':
        limpar_tela()
        modificar = input(f"Lista dos produtos\n{cardapio}\n\nDigite o nome do produto que deseja modificar: ").lower()
        if modificar in cardapio:
            novo_preco = float(input(f"Digite o novo preço do(a) {modificar}: "))
            cardapio[modificar] = novo_preco