programa
{
	
	funcao inicio()
	{

	inteiro i, med=0
	real media, soma=0.0
	cadeia escola

	para (i=1;i<=5;i++){
		escreva ("Qual o nome da ",i, "° escola: ")
		leia(escola)
		escreva ("Qual a média dos alunos: ")
		leia(media)
		soma=soma+media
		
		se (media>7){
			med=med+1
		}
		}
		escreva ("\nO numero de escolas com média superior a 7 são: ",med, "\nA soma total das médias são: ",soma)
	}
}
/* $$$ Portugol Studio $$$ 
 * 
 * Esta seção do arquivo guarda informações do Portugol Studio.
 * Você pode apagá-la se estiver utilizando outro editor.
 * 
 * @POSICAO-CURSOR = 362; 
 * @PONTOS-DE-PARADA = ;
 * @SIMBOLOS-INSPECIONADOS = ;
 * @FILTRO-ARVORE-TIPOS-DE-DADO = inteiro, real, logico, cadeia, caracter, vazio;
 * @FILTRO-ARVORE-TIPOS-DE-SIMBOLO = variavel, vetor, matriz, funcao;
 */