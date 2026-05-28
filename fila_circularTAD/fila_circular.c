#include <stdio.h>

#include "fila_circular.h"

void inicializarFilaCircular(FilaCircular *f)
{
    f->inicio = 0;

    f->fim = 0;

    f->quantidade = 0;
}


int filaCircularVazia(FilaCircular *f)
{
    return f->quantidade == 0;
}


int filaCircularCheia(FilaCircular *f)
{
    return f->quantidade == TAM;
}


void enqueueCircular(FilaCircular *f, int valor)
{
    if (filaCircularCheia(f))
    {
        printf("Fila cheia!\n");

        return;
    }

    f->dados[f->fim] = valor;

    f->fim = (f->fim + 1) % TAM;

    f->quantidade++;
}


int dequeueCircular(FilaCircular *f)
{
    if (filaCircularVazia(f))
    {
        printf("Fila vazia!\n");

        return -1;
    }

    int valor = f->dados[f->inicio];

    f->inicio = (f->inicio + 1) % TAM;

    f->quantidade--;

    return valor;
}


void imprimirFilaCircular(FilaCircular *f)
{
    if (filaCircularVazia(f))
    {
        printf("Fila vazia!\n");

        return;
    }

    printf("\nFila Circular:\n");

    int i = f->inicio;

    for (int cont = 0; cont < f->quantidade; cont++)
    {
        printf("%d ", f->dados[i]);

        i = (i + 1) % TAM;
    }

    printf("\n");
}