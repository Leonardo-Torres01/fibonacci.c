#include <stdio.h>
#include "function_fibonacci.c"

int main() {
    int erros = 0;

    
    if (calcular_fibonacci(0) != 0) erros++;
    if (calcular_fibonacci(1) != 1) erros++;
    if (calcular_fibonacci(2) != 1) erros++;
    if (calcular_fibonacci(5) != 5) erros++;
    if (calcular_fibonacci(6) != 8) erros++;

    if (erros == 0) 
    {
        printf("Todos os testes de Fibonacci: PASSOU\n");
    } 
    else 
    {
        printf("Erro nos testes: %d falha(s)\n", erros);
    }

    
    printf("Criado por Leonardo Torres");

    return 0;
}