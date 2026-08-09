import os
def limpar_tela():
    os.system('cls')

esfera = 0
limpeza = 0
cabo = 0
quebrado = 0

limpar_tela()
quant_mouses = int(input("Digite a quantidade de mouses com defeito: "))

for i in range(1,quant_mouses+1):
    limpar_tela()
    opcao = int(input(f"Digite oque deseja fazer com o {i}° mouse...\n[1]Esfera\n[2]Limpeza\n[3]Cabo ou conector\n[4]Quebrado/inutil\n: "))
    
    if opcao == 1:
        esfera += 1
    elif opcao == 2:
        limpeza += 1
    elif opcao == 3:
        cabo += 1
    elif opcao == 4:
        quebrado += 1

limpar_tela()
print(f"Quantidade de mouses: {quant_mouses}\n")
print("Situação\t\t\t\tQuantidade\t\tPorcentual")
print(f"1 - Necessita de esfera\t\t\t\t{esfera}\t\t{esfera/quant_mouses * 100: .2f}%")
print(f"2 - Necessita de limpeza\t\t\t{limpeza}\t\t{limpeza/quant_mouses * 100: .2f}%")
print(f"3 - Necessita de troca de cabo/conector\t\t{cabo}\t\t{cabo/quant_mouses * 100: .2f}%")
print(f"4 - Quebrado ou inutilizável\t\t\t{quebrado}\t\t{quebrado/quant_mouses * 100: .2f}%\n")