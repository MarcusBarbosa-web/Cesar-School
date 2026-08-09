import os
def limpar_tela():
    os.system('cls')

numeros = []
ultimo_numero = 0

limpar_tela()
while True:
    opcao = input(f"Oque deseja fazer...\n[1]Ler arquivo\n[2]Escrever nele\n[ENTER]Para encerrar\n: ").strip()
    if opcao == "1":
        try:
            with open("Arquivo.txt", "r", encoding = "utf8") as file:
                limpar_tela()
                print(file.read())
                opcao = input("Deseja voltar ao menu?\n[s]Sim\n[n]Não\n: ").lower()
                if opcao == "n":
                    break
                else:
                    limpar_tela()
                    continue
        except FileNotFoundError:
            limpar_tela()
            print("\nO arquivo está vazio, escreva algo antes...\n")
            continue

    elif opcao == "2":
        try:
            limpar_tela()
            escrevendo = int(input("Escreva o numero desejado: "))
            if escrevendo > ultimo_numero:
                ultimo_numero = escrevendo
                escrevendo = str(escrevendo)
                numeros.append(escrevendo)
                with open("Arquivo.txt", "w", encoding = "utf8") as file:
                    file.write("\n" .join(numeros) + "\n")
                    limpar_tela()
                    opcao = input("\nDeseja voltar ao menu?\n[s]Sim\n[n]Não\n: ").lower()
                    if opcao == "n":
                        break
                    else:
                        limpar_tela()
                        continue
            else:
                limpar_tela()
                print("O numero não foi digitado no arquivo pois ele é menor que o anterior")
                continue
        except ValueError:
            print("\nEste campo precisa ser preenchido com numeros de tipo interio...\n")
            continue
    else:
        print("\nEncerrando...\n")
        break