import os
def limpar_tela():
    os.system('cls')

votos = []
star_wars = 0
star_treck = 0
nulos = 0

limpar_tela()
for i in range(1, 10+1):
    limpar_tela()
    voto = input(f"Votação...\n[1]Star Wars\n[2]Star Treck\nQual é o seu {i}° voto\n: ").strip()
    if voto == "1":
        voto = ("Star Wars").strip()
        votos.append(voto)
        star_wars += 1
    elif voto == "2":
        voto = ("Star Treck").strip()
        votos.append(voto)
        star_treck += 1
    else:
        voto = ("Nulo").strip()
        votos.append(voto)
        nulos += 1

    with open ("Votos.txt", "w", encoding = "utf8") as file:
        file.write("\n" .join(votos) + "\n")

limpar_tela()
with open("Votos.txt", "r", encoding = "utf8") as file:
    print(file.read())
if star_wars > star_treck:
    print(f"\nO filme mais votado foi Star Wars com {star_wars} votos")
    print(f"O filme menos votado foi Star Treck com {star_treck} votos")
else:
    print(f"\nO filme mais votado foi Star Treck com {star_treck} votos")
    print(f"O filme menos votado foi Star Wars com {star_wars} votos")

print(f"\nO total de votos nulos foram {nulos} votos\n")