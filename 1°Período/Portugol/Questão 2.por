programa
{
	
	funcao inicio()
	{

	real t, cel, far
	cadeia u

	escreva ("Insira a temperatura: ")
	leia (t)
	escreva ("Insira a escala desejada: \n[1]Fahrenheit\n[2]Celsius\n")
	leia (u)

	se (u=="1"){
		escreva (cel = (t-32) * 5/9)
	}senao se (u=="2"){
		escreva (far = (t * 9/5) + 32)
	} senao {
		escreva ("\n", "Escala errada, tente novamente", "\n")
	}
	
		
	}
}
/* $$$ Portugol Studio $$$ 
 * 
 * Esta seção do arquivo guarda informações do Portugol Studio.
 * Você pode apagá-la se estiver utilizando outro editor.
 * 
 * @POSICAO-CURSOR = 352; 
 * @PONTOS-DE-PARADA = ;
 * @SIMBOLOS-INSPECIONADOS = ;
 * @FILTRO-ARVORE-TIPOS-DE-DADO = inteiro, real, logico, cadeia, caracter, vazio;
 * @FILTRO-ARVORE-TIPOS-DE-SIMBOLO = variavel, vetor, matriz, funcao;
 */