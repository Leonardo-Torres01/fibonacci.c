#include <stdio.h>
#include <stdlib.h>

int fibonacci(int n);
void test(void);

int main(int argc, char *argv[]) 
{
    test();

    int n;

    if (argc > 1) 
    {
        n = atoi(argv[1]);
    } 
    else 
    {
        printf("\nDigite um numero inteiro (>= 0): ");
        if (scanf("%d", &n) != 1) 
        {
            printf("Entrada invalida!\n");
            return 1;
        }
    }

    if (n < 0) 
    {
        printf("Entrada invalida! O numero deve ser >= 0.\n");
        return 1;
    }

    int resultado = fibonacci(n);

    printf("F(%d) = %d\n", n, resultado);
    printf("\nfeito por Leonardo Torres");

    FILE *arquivo = fopen("fibonacci.txt", "w");
    if (arquivo != NULL) 
    {
        fprintf(arquivo, "F(%d) = %d\n", n, resultado);
        fprintf(arquivo, "\nfeito por Leonardo Torres");
        fclose(arquivo);
    } else 
    {
        printf("Erro ao criar o arquivo txt!\n");
        return 1;
    }

    return 0;
}
