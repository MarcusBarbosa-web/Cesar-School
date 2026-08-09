programa
{
	
	funcao inicio()
	{

	real n1, n2, n3

	escreva ("Escreva o lado do triangulo: ")
	leia (n1)
	escreva ("Escreva o lado do triangulo: ")
	leia (n2)
	escreva ("Escreva o lado do triangulo: ")
	leia (n3)

		se ((n1+n2<=n3) ou (n1+n3<=n2) ou (n2+n3<=n1)){
			escreva ("Isso não é um triangulo")
		}senao se (n1==n2 e n2==n3){
			escreva ("Isso é um triangulo Equilátero")
		}senao se (n1==n2 ou n2==n3 ou n1==n3){
			escreva ("Isso é um triângulo Isóceles")
		}senao se (n1!=n2 e n2!=n3){
			escreva ("Isso é um triângulo Escaleno")
		}
	

	
		
	}
}
/* $$$ Portugol Studio $$$ 
 * 
 * Esta seção do arquivo guarda informações do Portugol Studio.
 * Você pode apagá-la se estiver utilizando outro editor.
 * 
 * @POSICAO-CURSOR = 50; 
 * @PONTOS-DE-PARADA = ;
 * @SIMBOLOS-INSPECIONADOS = ;
 * @FILTRO-ARVORE-TIPOS-DE-DADO = inteiro, real, logico, cadeia, caracter, vazio;
 * @FILTRO-ARVORE-TIPOS-DE-SIMBOLO = variavel, vetor, matriz, funcao;
 */