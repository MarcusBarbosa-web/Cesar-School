import os
def limpar_tela():
    os.system('cls')

votos = []
sete = 0
oito = 0
nove = 0
dez = 0
onze = 0


limpar_tela()
while True:
    voto = int(input("\nDigite o voto do jogador\nDigite um numero entre 7 e 11\nDigite 0 para encerrar\n-- "))
    if voto == 0:
        break
    elif voto > 11 or voto < 7:
        limpar_tela()
        print ("\nDigite em um intervalo válido entre 7 e 11")
    else:
        votos.append(voto)

limpar_tela()
print(f" -- Foram computados {len(votos)} votos --")
print("Jogador\t\tVotos\t\tPorcentagem")

if votos.count(7) > 0:
    print(f"7\t\t{votos.count(7)}\t\t{votos.count(7)/len(votos)*100: .2f}")
if votos.count(8) > 0:
    print(f"8\t\t{votos.count(8)}\t\t{votos.count(8)/len(votos)*100: .2f}")
if votos.count(9) > 0:
    print(f"9\t\t{votos.count(9)}\t\t{votos.count(9)/len(votos)*100: .2f}")
if votos.count(10) > 0:
    print(f"10\t\t{votos.count(10)}\t\t{votos.count(10)/len(votos)*100: .2f}")
if votos.count(11) > 0:
    print(f"11\t\t{votos.count(11)}\t\t{votos.count(11)/len(votos)*100: .2f}")


if votos.count(7) > votos.count(8) and votos.count(7) > votos.count(9) and votos.count(7) > votos.count(10) and votos.count(7) > votos.count(11):
    print(f"\nO melhor jogador foi o de numero 7, com {votos.count(7)} votos, correspondendo a {votos.count(7)/len(votos)*100: .2f}% do total de votos")
    print()

elif votos.count(8) > votos.count(7) and votos.count(8) > votos.count(9) and votos.count(8) > votos.count(10) and votos.count(8) > votos.count(11):
    print(f"\nO melhor jogador foi o de numero 8, com {votos.count(8)} votos, correspondendo a {votos.count(8)/len(votos)*100: .2f}% do total de votos")
    print()

elif votos.count(9) > votos.count(7) and votos.count(9) > votos.count(8) and votos.count(9) > votos.count(10) and votos.count(9) > votos.count(11):
    print(f"\nO melhor jogador foi o de numero 9, com {votos.count(9)} votos, correspondendo a {votos.count(9)/len(votos)*100: .2f}% do total de votos")
    print()

elif votos.count(10) > votos.count(7) and votos.count(10) > votos.count(8) and votos.count(10) > votos.count(9) and votos.count(10) > votos.count(11):
    print(f"\nO melhor jogador foi o de numero 10, com {votos.count(10)} votos, correspondendo a {votos.count(10)/len(votos)*100: .2f}% do total de votos")
    print()

elif votos.count(11) > votos.count(7) and votos.count(11) > votos.count(8) and votos.count(11) > votos.count(9) and votos.count(11) > votos.count(10):
    print(f"\nO melhor jogador foi o de numero 11, com {votos.count(11)} votos, correspondendo a {votos.count(11)/len(votos)*100: .2f}% do total de votos")
    print()
