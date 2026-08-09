import numpy as np

x = [0, 1, 2, 3, 4, 5]

y = [2.0, 2.7, 2.6, 3.1, 3.4, np.sqrt(3.2)] 

n = len(x)
assert n == len(y) == 6, "É necessário exatamente 6 pontos."


x = np.array(x, dtype=float)
y = np.array(y, dtype=float)

A_trap = 0
for i in range(n - 1):
 
    A_trap += (x[i+1] - x[i]) * (y[i] + y[i+1]) / 2

print(" Resultados do Cálculo (Sem SymPy/SciPy)")
print("\nÁrea pela Regra do Trapézio:", round(A_trap, 2), "m²") 



C5 = 0.00583333333333333
C4 = -0.0666666666666667
C3 = 0.2375
C2 = -0.383333333333333
C1 = 0.806666666666667
C0 = 2.0

polinomio_lagrange = f"{C5:.10f}x^5 + {C4:.10f}x^4 + {C3:.10f}x^3 + {C2:.10f}x^2 + {C1:.10f}x + {C0:.10f}"

print("\n---")
print("### Polinômio de Lagrange (Coeficientes Usados)")
print(polinomio_lagrange)



x_final = x[-1] 
x_inicial = x[0] 

F_x_final = (C5/6) * x_final**6 + \
            (C4/5) * x_final**5 + \
            (C3/4) * x_final**4 + \
            (C2/3) * x_final**3 + \
            (C1/2) * x_final**2 + \
            C0 * x_final

area_lagrange = F_x_final - 0.0 

print("\n---")
print("===Área pela Integração Manual dos Coeficientes===")
print("Área pela Integral do Polinômio Interpolador:", round(area_lagrange, 2), "m²") 


erro_abs = abs(area_lagrange - A_trap) 
erro_rel = erro_abs / abs(area_lagrange) * 100 

print("\n---")
print("===Comparação de Erros (Lagrange vs. Trapézio)===")
print("Erro absoluto (|A_Lagrange - A_Trapézio|):", round(erro_abs, 2))
print("Erro relativo (%):", round(erro_rel, 2), "%") 


print("\n---")
print("===Conclusão===")
print("O método de **Lagrange** é considerado mais preciso, pois cria um polinômio que passa por todos os pontos, construindo a curva real[cite: 31]. Já o método do **Trapézio** usa linhas retas entre os pontos[cite: 32].")