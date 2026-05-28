#include <stdio.h>

#include "fila_estatica.h"

void inicializarFilaEstatica(FilaEstatica *f)
{
    f->inicio = 0;

    f->fim = 0;
}

int filaEstaticaVazia(FilaEstatica *f)
{
    return f->inicio == f->fim;
}


int filaEstaticaCheia(FilaEstatica *f)
{
    return f->fim == TAM;
}

void enqueueEstatica(FilaEstatica *f, int valor)
{
    if (filaEstaticaCheia(f))
    {
        printf("Fila cheia!\n");

        return;
    }

    f->dados[f->fim] = valor;

    f->fim++;
}

int dequeueEstatica(FilaEstatica *f)
{
    if (filaEstaticaVazia(f))
    {
        printf("Fila vazia!\n");

        return -1;
    }

    int valor = f->dados[f->inicio];

    for (int i = 0; i < f->fim - 1; i++)
    {
        f->dados[i] = f->dados[i + 1];
    }

    f->fim--;

    return valor;
}

void imprimirFilaEstatica(FilaEstatica *f)
{
    if (filaEstaticaVazia(f))
    {
        printf("Fila vazia!\n");

        return;
    }

    printf("\nFila Estatica:\n");

    for (int i = f->inicio; i < f->fim; i++)
    {
        printf("%d ", f->dados[i]);
    }

    printf("\n");
}