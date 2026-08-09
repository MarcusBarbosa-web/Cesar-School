# -*- coding: utf-8 -*-

def resultado(votos):
    afavor = votos.count("1")
    votostotal = len(votos)

    if afavor >= (2/3) * votostotal:
        print("impeachment")
    else:
        print("acusacao arquivada")

linhas = []
for linha in open(0):
    linhas.append(linha.strip())

for i in range(0, len(linhas), 2):
    if not linhas[i]:
        continue
    N = int(linhas[i])
    votos = linhas[i + 1].split()
    resultado(votos)
