def ler_arquivo ():
    try:
        with open("arquivo.txt", "r") as file:
            conteudo = file.read().strip()
    
            if conteudo == "":
                print("O arquivo está vazio")
            else:
                 print(conteudo)

    except FileNotFoundError:
        print("Arquivo ainda não existe.")
    except Exception as e:
        print(f"Ocorreu um erro: {e}")


def escrever_arquivo ():
    try:
        novo_valor = int(input("Digite um número para escrever: "))

        maior_valor = -1
        try:
            with open("arquivo.txt", "r") as file:
                for linha in file:
                    try:
                        valor = int(linha.strip())
                        if valor > maior_valor:
                            maior_valor = valor
                    except ValueError:
                        pass
        except FileNotFoundError:
            pass

        if novo_valor > maior_valor:
            with open("arquivo.txt", "a") as file:
                file.write(str(novo_valor) + "\n")
            print(f"{novo_valor} foi adicionado ao arquivo.")
        else:
            print(f"{novo_valor} não foi adicionado (não é maior que {maior_valor}).")

    except ValueError:
        print("Digite apenas números inteiros.")


def main():
    while True:
            escolha = input("[1]Ler\n[2]Escrever\n[3]sair\n").strip()
            if escolha == "3":
                 break
            elif escolha == "1":
                ler_arquivo()
            elif escolha == "2":
                escrever_arquivo()

if __name__ == "__main__":
    main()