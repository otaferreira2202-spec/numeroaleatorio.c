#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(int argc, char *argv[])
{

if (argc < 3)
{
    printf("Você precisa informar os limites para geração do número");
    exit(0);
}

int min = atoi(argv[1]);
int max = atoi(argv[2]);


int numeroAleatorio = min + rand() % (max - min + 1);

printf("O número aleatório é %d", numeroAleatorio);


printf("\nCriado por Otavio Augusto Sampaio Ferreira (https://github.com/otaferreira2202-spec) ");
}
