programa
{
	
	funcao inicio()
	{

	inteiro i, r=0, f=0, m=0, n=0, voto, b=0

	para (i=1;i<=10;i++){
		escreva ("Qual é o seu ",i, "° voto: ")
		leia(voto)
		
		 se (voto==1){
			r=r+1
		} senao se (voto==2){
			f=f+1
		} senao se (voto==3){
			m=m+1
		} senao se (voto==4){
			n=n+1
		} senao b=b+1
		}
		escreva ("\n Romance: ",r,"\n Ficção: ", f, "\n Mistério: ",m, "\n Não ficção: ",n, "\n Invalidos: ",b, "\n")
		}
	
}
/* $$$ Portugol Studio $$$ 
 * 
 * Esta seção do arquivo guarda informações do Portugol Studio.
 * Você pode apagá-la se estiver utilizando outro editor.
 * 
 * @POSICAO-CURSOR = 417; 
 * @PONTOS-DE-PARADA = ;
 * @SIMBOLOS-INSPECIONADOS = ;
 * @FILTRO-ARVORE-TIPOS-DE-DADO = inteiro, real, logico, cadeia, caracter, vazio;
 * @FILTRO-ARVORE-TIPOS-DE-SIMBOLO = variavel, vetor, matriz, funcao;
 */