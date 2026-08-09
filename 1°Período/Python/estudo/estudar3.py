import os
def limpar_tela():
    os.system('cls')

romance = 0
ficçao = 0
misterio = 0
nao_ficçao = 0
invalidos = 0

limpar_tela()
while True:
    try:
        print("===Votos===")
        print("[1]Romance\n[2]Ficção\n[3]Mistério\n[4]Não Ficção\n")
        for i in range (1, 10+1):
            votos = int(input(f"Qual é o {i}° voto: "))
            if votos == 1:
                romance += 1
            elif votos == 2:
                ficçao += 1
            elif votos == 3:
                misterio += 1
            elif votos == 4:
                nao_ficçao +=1
            else:
                invalidos += 1
        break
    except ValueError:
        limpar_tela()
        print("\nDigite numeros inteiros\n")
        romance = 0
        ficçao = 0
        misterio = 0
        nao_ficçao = 0
        invalidos = 0
        continue

limpar_tela()
print (f"\n\nOs votos foram...\nRomance: {romance}\nFicção: {ficçao}\nMistério: {misterio}\nNão Ficção: {nao_ficçao}\nInválidados: {invalidos}\n")