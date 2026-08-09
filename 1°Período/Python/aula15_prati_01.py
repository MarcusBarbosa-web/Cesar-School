def diferença_peso (pesoI, pesoA):
    pesoTD = pesoI - pesoA
    porcentagem = (pesoTD/pesoI) * 100

    return porcentagem

pesoI = float(input("Digite o peso inicial: "))
pesoA = float(input("Digite o peso atual: "))

porcentual = diferença_peso(pesoI, pesoA)

print (f"O porcentual de perda de peso foi de {porcentual: .2f} %")