import math

v1 = float(input("Insira o 1° intervalo: "))
v2 = float(input("Insira o 2° intervalo: "))
e = float(input("coloque a margem de erro: "))
def f(x):
    return x**3-4*x+1

if f(v1) * f(v2) < 0:
    while (math.fabs(v2-v1)/2 > e):
        fmedia = (v1+v2)/2
        if f(fmedia) == 0:
            print (f"\nA raiz da bisseção é {fmedia}")
            break
        else:
            if f(v1) * f(fmedia) < 0:
                v2 = fmedia
            else:
                v1 = fmedia
    print (f"A raiz da bisseção é {fmedia}")
        
else:
    print ("Não se inclui como matriz tente novamente")