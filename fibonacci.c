#include <stdio.h>
#include "function_fibonacci.c"

int main() 
{
    int posicao;

    printf("--- Sequencia de Fibonacci ---\n");
    printf("Digite a posicao desejada (>= 0): ");
    scanf("%d", &posicao);

    if (posicao < 0) 
    {
        printf("Por favor, insira um numero maior ou igual a zero.\n");
    }
     else 
     {
        int resultado = calcular_fibonacci(posicao);
        printf("\nO numero de Fibonacci na posicao %d e: %d\n", posicao, resultado);
    }

   
    printf("Criado por Leonardo Torres");

    return 0;
}