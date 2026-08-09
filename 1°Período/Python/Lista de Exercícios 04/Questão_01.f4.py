def validar_ip(ip):
    try:
        partes = ip.split(".")

        if len(partes) != 4:
            return False
        
        for p in (partes):
            num = int(p)
            if num < 0 or num > 255:
                return False
        return True

    except ValueError:
        return False
    except Exception:
        return False


def main():
    with open("arquivo.txt", "w") as file:
        for _ in range(4):
            ip = input("Digite os endereços de IP: ").strip()

            if validar_ip(ip):
                file.write(f"{ip} - Endereco valido\n")
            else:
                file.write(f"{ip} - Endereco invalido\n")

if __name__ == "__main__":
    main()