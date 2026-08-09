def votos (voto):
    if voto == "1":
        return "Star Wars"
    elif voto == "2":
        return "Star Trek"
    else:
        return "nulo"


def main():
    star_wars = 0
    star_trek = 0
    nulo = 0
    with open("arquivo.txt", "w") as file:
        for i in range (10):
            voto = input("Digite 1 para votar em Star Wars ou digite 2 para Star Trek:\n[1]Star Wars\n[2]Star Trek\n").strip()
            resultado = votos(voto)
            if resultado == "Star Wars":
                star_wars += 1
            elif resultado == "Star Trek":
                star_trek += 1
            else: 
                nulo += 1

            try:
                file.write(f"Participante {i+1}: {resultado}\n")
            except TypeError:
                print("Erro: write() só aceita strings!")


    print(f"\nStar Wars: {star_wars} voto(s)")
    print(f"Star Trek: {star_trek} voto(s)")
    print(f"Nulos: {nulo}\n")

    if star_wars > star_trek:
        print(f"Vencedor: Star Wars com {star_wars} votos\n")
    elif star_trek > star_wars:
        print(f"Vencedor: Star Trek com {star_trek} votos\n")
    else:
        print(f"Empate\n")

    if star_wars < star_trek:
        print(f"Perdedor: Star Wars com {star_wars} votos\n")
    elif star_trek < star_wars:
        print(f"Perdedor: Star Trek com {star_trek} votos\n")
            
                

if __name__ == "__main__":
    main()