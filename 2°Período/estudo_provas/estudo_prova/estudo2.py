import os
def limpar_tela():
    os.system('cls')

def calcular_area_pipa(x, y):
    area = (x*y)/2
    return int(area)
    

limpar_tela()
quant = int(input("Quantas pipas vão ter: "))
for i in range(1,quant+1):
    x, y = (input(f"Digite o valor de x e y da {i}° pipa: ")).split()
    x = int(x)
    y = int(y)
    
    area = calcular_area_pipa(x, y)
    print(f"\n{area} cm2\n")