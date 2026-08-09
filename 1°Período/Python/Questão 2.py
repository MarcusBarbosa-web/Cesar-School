funci = []
idade = []

quantide_f = int(input("Qual a quantidade de funcionários aptos a se aposentar: "))
for i in range (1,quantide_f+1):
    while True:
        funcionarios = input("Qual o nome completo do funcionário: ")
        idades = int(input("Qual a idade do mesmo: "))
        if idades >=60:
            funci.append(funcionarios)
            idade.append(idades)
            break
        else:
            print ("Esse funcionário não pode se aposentar ainda, Insira um novo nome")

total_de_funci = len(funci)
media_func = sum(idade)/total_de_funci
indice_velho = max(idade)
indice_velho = idade.index(indice_velho)

print ("\nFuncionários a se aposentar em 2025")
print ("*"*35)

for i in range (len(funci)):    
    print (f"Nome: {funci[i]}\t\t\t Idade: {idade[i]} anos")

print (f"O funcionário mais antigo é o: {funci[indice_velho]}")
print (f"Média das idades: {media_func}")