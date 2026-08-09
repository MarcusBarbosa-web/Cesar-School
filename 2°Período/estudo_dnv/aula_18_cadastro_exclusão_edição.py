import os
def limpar_tela():
    os.system('cls')

nomes = []

while True:
    limpar_tela()
    opcao = int(input("Oque deseja fazer...\n[1]Cadastrar nome\n[2]Listar nomes\n[3]Atualizar nome\n[4]Excluir nome\n[5]Encerrar programa\n: "))

    if opcao == 5:
        limpar_tela()
        print("\nEncerrando...\n")
        break

    elif opcao == 1:
        limpar_tela()
        nome = input("Digite o nome a ser cadastrado: ").title()
        nomes.append(nome)
        with open("Nomes.txt", "a", encoding = "utf8") as file:
            file.write("\n" .join(nomes) + "\n")

    elif opcao == 2:
        with open("Nomes.txt", "r", encoding = "utf8") as file:
            limpar_tela()
            print("Nomes cadastrados\n")
            print(file.read())
        opcao = input("Deseja retornar ao menu?\n[s]\t[n]\n: ").lower()
        if opcao == "s":
            continue
        else:
            break

    elif opcao == 3:
        with open("Nomes.txt", "r", encoding = "utf8") as file:
            limpar_tela()
            print(file.read())
            atualizar_nome = input("\nDigite o nome que deseja atualizar: ").title()
            if atualizar_nome in nomes:
                limpar_tela()
                novo_nome = input(f"Digite o novo nome para {atualizar_nome}: ")
                nomes[atualizar_nome] = novo_nome
                with open ("Nomes.txt", "w", encoding = "utf8") as file:
                    file.write("\n" .join(nomes) + "\n")
    
    elif opcao == 4:
        with open("Nomes.txt", "r", encoding = "utf8") as file:
            limpar_tela()
            print("Nomes cadastrados\n")
            print(file.read())
            nome_exluir = input("\nDigite o nome que deseja ser excluido: ").title()
            if nome_exluir in nomes:
                nomes.pop(nome_exluir, "não encontrado")
                with open("Nomes.txt", "w", encoding = "utf8"):
                    file.write("\n" .join(nomes) + "\n")