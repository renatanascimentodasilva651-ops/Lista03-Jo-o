/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

/*a) Efetuar leitura de dois valores numéricos inteiros e apresentar o resultado da diferença do maior valor pelo
menor valor.*/

int main()
{
    int valorX;
    int valorF;
    int resultado;
    printf("Bem vindo a calculadora inteligente \n");
    printf("Digite o primeiro valor: \n");
    scanf("%d",&valorX);
    printf("Digite o segundo valor: \n");
    scanf("%d",&valorF);
    resultado = valorX - valorF;
    printf("a diferença entre %d e %d é %d.", valorX, valorF, resultado);
    
    return 0;
}