import os
def limpar_tela():
    os.system('cls')

maiorque7 = 0.0
somatotal = 0.0

limpar_tela()
while True:
    try:
        for i in range (1, 5+1):
            escola = input("Digite o nome da escola: ")
            media = float(input(f"Digite a média dos alunos da {i}° escola.\nEscola atual [{escola}]: "))
            somatotal += media
            if media > 7:
                maiorque7 += 1
    except ValueError:
        limpar_tela()
        print("Digite valores validos...")
        maiorque7 = 0
        somatotal = 0
        continue

    print (f"Das 5 escolas, apenas {maiorque7} tem média maior que 7")
    print (f"A soma das médias das 5 escolas é {somatotal}")
    break
