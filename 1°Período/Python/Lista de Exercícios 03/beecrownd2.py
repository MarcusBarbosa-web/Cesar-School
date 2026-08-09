quantidade_de_letras = []
palavramaior = ""

def contarletras(palavras, palavramaior):
    tamanho = []

    for i in palavras.split():
        tamanho.append(str(len(i)))
        if len(i) >= len(palavramaior):
            palavramaior = i

    return "-".join(tamanho), palavramaior


geral = []

while True:
    palavras = input().strip()
    if palavras == "0":
        break

    resultado, palavramaior = contarletras(palavras, palavramaior)
    geral.append(resultado)
    print(resultado)

print(f"\nThe biggest word: {palavramaior}")
