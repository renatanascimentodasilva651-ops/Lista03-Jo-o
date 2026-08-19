/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

/* b) Ler os valores de quatro notas escolares bimestrais de um aluno. Calcular a média aritmética desse aluno e
apresentar a mensagem "Aprovado" se a média obtida for maior ou igual a 7; caso contrário, o programa deve
solicitar a quinta nota (nota de exame) do aluno e calcular uma nova média aritmética entre a nota de exame e
a primeira média aritmética. Se o valor da nova média for maior ou igual a sete, apresentar a mensagem
"Aprovado em exame"; caso contrário, apresentar a mensagem "Reprovado". Informar também, após a
apresentação das mensagens, o valor da média obtida pelo aluno  */

int main()
{
    int nota1;
    int nota2;
    int nota3;
    int nota4;
    int soma;
    double media;
    
    printf("Bem vindo a calculadora de media de nota:\n");
    printf("Digite a nota do primeiro exame:\n");
    scanf("%d",&nota1);
    printf("Digite a nota do segundo exame:\n");
    scanf("%d",&nota2)
    printf("Digite a nota do terceiro exame:\n");
    scanf("%d",&nota3);
    printf("Digite a nota do quarto exame:\n");
    scanf("%d",&nota4);
    
    soma = nota1 + nota2 + nota3 + nota4;
    media = soma / 4;
    
    printf("A media foi: %f", media);
    
    if (media >= 7)
    {
        printf("Aprovado em exame");
        return 0;
    }
    
    if (media < 7)
    {
        
    }
    return 0;
}
