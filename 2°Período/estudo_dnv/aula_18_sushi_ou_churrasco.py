import os
def limpar_tela():
    os.system('cls')

sushi = 0
churrasco = 0
votos = []

while True:
    for i in range(1, 10+1):
        limpar_tela()
        voto = int(input(f"{i}° Digite...\n[1]Para Sushi\n[2]Para churrasco\n: "))
        if voto == 1:
            sushi += 1
            votos.append("Sushi")
        elif voto == 2:
            churrasco += 1
            votos.append("churrasco")
        else:
            limpar_tela()
            break

        with open ("Contagem_de_votos.txt", "w", encoding = "utf8") as file:
            file.write("\n" .join(votos) + "\n")

    with open ("Contagem_de_votos.txt", "r", encoding = "utf8") as file:
        limpar_tela()
        print("\nVOTOS\n")
        print(file.read())
        if sushi > churrasco:
            print(f"\nO vencedor da votação foi Sushi com {sushi} votos\n")
            break
        else:
            print(f"\nO vencedor da votação foi Churrasco com {churrasco} votos\n")
            break