#include <stdio.h>
#include <stdlib.h>

void main(int argc, char *argv[])
{
    // Verifica se o usuário informou o número
    if (argc < 2)
    {
        printf("Você precisa digitar um número inteiro positivo.\n");
        return;
    }

    // Converte o argumento para inteiro
    int n = atoi(argv[1]);

    // Verifica se é positivo
    if (n <= 0)
    {
        printf("Você precisa digitar um número inteiro positivo.\n");
        return;
    }

    // Gera o triângulo
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // Obrigatório
    printf("Criado por Nicoly Bernardino da Silva");
}

