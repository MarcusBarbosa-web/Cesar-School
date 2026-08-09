produt = []
quant = []


while True:
    t = input("Digite oque você deseja fazer\nAP (Para adicionar um novo produto ao estoque)\n\
RP (Para remover completamente o produto do estoque)\nAE (Para adicionar unidades a um estoque já exitente)\n\
RE (Para Remover unidades de um estoque)\nS (Para encerrar o programa)\n")

    if t == "S":
        break

    elif t == "AP":
        p = input("Insira o nome do produto: ")
        q = int(input("Insira a quantidade: "))
        produt.append(p)
        quant.append(q)

    elif t == "RP":
        pr = input ("Insira o nome do produto para ser removido: ")
        indice = produt.index(pr)
        produt.pop (indice)
        quant.pop (indice)

    elif t == "AE":
        pp = input ("Insira o nome do produto que queira adicionar mais unidades: ")
        pa = int(input("Digite a quantidade de unidades a serem inseridas: "))
        indice = produt.index(pp)
        quant[indice] += pa
        
    elif t == "RE":
        ppr = input ("Insira o nome do produto que queira remover unidades: ")
        px = int(input("Digite a quantidade de unidades a serem removidas: "))
        indice = produt.index(ppr)
        quant[indice] -= px

print (f"Os produtos cadastrados assim como seus respectivos estoques são\n{produt}\n{quant}")