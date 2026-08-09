votos = []

while True:
    mouses = int(input("Qual o problema do seu mouse:\n[1]Necessita da esfera\n[2]Necessita da limpeza\n\
[3]Necessita do cabo ou conector\n[4]Quebrado ou inutilizado\n"))
    if mouses >=1 and mouses <=4:
        votos.append(mouses)
    else: 
        break

total_v = len(votos)
esfera = votos.count(1)
limpeza= votos.count(2)
conector= votos.count(3)
inutilizado= votos.count(4)

por_e = esfera/total_v * 100
por_l = limpeza/total_v * 100
por_c = conector/total_v * 100
por_i = inutilizado/total_v *100

print (f"\nQuantidade de mouses: {total_v}\n")

print (f"Situação\t\tQuantidade\tPorcentual")
print (f"Necessita da esfera\t{esfera}\t\t{por_e:.2f}%")
print (f"Necessita de limpeza\t{limpeza}\t\t{por_l:.2f}%")
print (f"Necessita da troca\t{conector}\t\t{por_c:.2f}%")
print (f"Quebrado\t\t{inutilizado}\t\t{por_i:.2f}%\n")

