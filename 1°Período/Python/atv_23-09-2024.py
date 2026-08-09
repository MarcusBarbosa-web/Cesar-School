votos = []

while True:
    camisa = int(input("Digite o numero do jogador a ser votado: "))
    if camisa == 0:
        break
    elif camisa>=7 and camisa<=11:
        votos.append(camisa)
    else:
        print ("Valor invalido, digite novamente")

votost = len(votos)
jg_7 = votos.count(7)
jg_8 = votos.count(8)
jg_9 = votos.count(9)
jg_10 = votos.count(10)
jg_11 = votos.count(11)

por_7 = (jg_7/votost) * 100
por_8 = (jg_8/votost) * 100
por_9 = (jg_9/votost) * 100
por_10 = (jg_10/votost) * 100
por_11 = (jg_11/votost) * 100

maxim = [jg_7, jg_8, jg_9, jg_10, jg_11]

mais_v = max[maxim]

if mais_v == 7:
    print (f"O mais votado foi o jogador 7 com {jg_7} votos e com {por_7}% de votos")
elif mais_v == 8:
    print (f"O mais votado foi o jogador 7 com {jg_8} votos e com {por_8}% de votos")
elif mais_v == 9:
    print (f"O mais votado foi o jogador 7 com {jg_9} votos e com {por_9}% de votos")
elif mais_v == 10:
    print (f"O mais votado foi o jogador 7 com {jg_10} votos e com {por_10}% de votos")
elif mais_v == 11:
    print (f"O mais votado foi o jogador 7 com {jg_11} votos e com {por_11}% de votos")
else:
    print("Algo de errado, tente novamente")