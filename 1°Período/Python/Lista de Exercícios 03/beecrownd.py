# -*- coding: utf-8 -*-

def vence(jogada1, jogada2):
    regras = {
        "tesoura": ["papel", "lagarto"],
        "papel": ["pedra", "spock"],
        "pedra": ["lagarto", "tesoura"],
        "lagarto": ["spock", "papel"],
        "spock": ["tesoura", "pedra"]
    }
    return jogada2 in regras[jogada1]


c = int(input())

for _ in range(c):
    jogada1, jogada2 = input().split()

    if jogada1 == jogada2:
        print("empate")
    elif vence(jogada1, jogada2):
        print("rajesh")
    else:
        print("sheldon")
