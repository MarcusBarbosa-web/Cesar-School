def contarnomes ():
    with open ("arquivo.txt", "r") as file:
        nomes = [linha.strip().lower() for linha in file]
        repetidos = []

        for nome in nomes:
                if nomes.count(nome) > 1 and nome not in repetidos:
                    repetidos.append(nome)

        if repetidos:
            print("\nNomes repetidos encontrados:")
            for r in repetidos:
                print("-", r)
        else:
            print("\nNenhum nome repetido encontrado.")

def main():
    with open ("arquivo.txt", "w") as file:
        while True:
            nomes = input("Nome das pessoas que estavam conversando: ").strip().lower()
            if nomes == "sair":
                break
            else:
                file.write(nomes + "\n")
    contarnomes()

if __name__ == "__main__":
    main()