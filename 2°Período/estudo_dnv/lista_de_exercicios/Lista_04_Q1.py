import os
def limpar_tela():
    os.system('cls')

ips = []

limpar_tela()
quantidade_ips = int(input("Quantos ips serão cadastrados: "))

limpar_tela()
for i in range(quantidade_ips):
    ip = input("Escreva os endereçoes de IP: ").replace(" ",".")
    ips.append(ip)

with open("IPs.txt", "w", encoding = "utf8") as file:
    file.write("\n" .join(ips) + "\n")