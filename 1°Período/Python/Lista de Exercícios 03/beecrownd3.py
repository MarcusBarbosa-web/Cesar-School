# -*- coding: utf-8 -*-

def vitaminas(nomeitem):
    tabela = {
        "suco de laranja": 120,
        "morango fresco": 85,
        "mamao": 85,
        "goiaba vermelha": 70,
        "manga": 56,
        "laranja": 50,
        "brocolis": 34,
    }
    return tabela.get(nomeitem, 0)


def principal():
    while True:
        linha = input().strip()
        if not linha:
            continue

        T = int(linha)
        if T == 0:
            break

        total = 0
        for _ in range(T):
            linha = input().strip()
            while not linha:
                linha = input().strip()
            qtd, nome = linha.split(maxsplit=1)
            qtd = int(qtd)
            total += qtd * vitaminas(nome)

        if total < 110:
            print(f"Mais {110 - total} mg")
        elif total > 130:
            print(f"Menos {total - 130} mg")
        else:
            print(f"{total} mg")


if __name__ == "__main__":
    principal()
