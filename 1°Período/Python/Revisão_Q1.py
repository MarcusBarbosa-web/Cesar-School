tent = 0
numx = int(input("Digite o numero pensado: "))

while True:
    n1 = int(input("Coloque o número para ser advinhado entre 1 e 100: "))

    if n1 > numx:
        print ("Valor muito alto, tente novamente")
        tent += 1
    elif n1 < numx:
        print ("Valor muito baixo, tente novamente")
        tent += 1
    else:
        print (f"\nParabens você acertou o número em {tent} tentativas")
        break
