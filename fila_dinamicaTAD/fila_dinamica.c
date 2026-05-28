#include <stdio.h>
#include <stdlib.h>

#include "fila_dinamica.h"


void inicializarFilaDinamica(FilaDinamica *f)
{
    f->inicio = NULL;

    f->fim = NULL;
}


int filaDinamicaVazia(FilaDinamica *f)
{
    return f->inicio == NULL;
}


void enqueueDinamica(FilaDinamica *f, int valor)
{
    No *novo = (No *) malloc(sizeof(No));

    if (novo == NULL)
    {
        printf("Erro de memoria!\n");

        return;
    }

    novo->valor = valor;

    novo->prox = NULL;

    if (filaDinamicaVazia(f))
    {
        f->inicio = novo;

        f->fim = novo;
    }
    else
    {
        f->fim->prox = novo;

        f->fim = novo;
    }
}


int dequeueDinamica(FilaDinamica *f)
{
    if (filaDinamicaVazia(f))
    {
        printf("Fila vazia!\n");

        return -1;
    }

    No *temp = f->inicio;

    int valor = temp->valor;

    f->inicio = temp->prox;

    if (f->inicio == NULL)
    {
        f->fim = NULL;
    }

    free(temp);

    return valor;
}



void imprimirFilaDinamica(FilaDinamica *f)
{
    if (filaDinamicaVazia(f))
    {
        printf("Fila vazia!\n");

        return;
    }

    printf("\nFila Dinamica:\n");

    No *aux = f->inicio;

    while (aux != NULL)
    {
        printf("%d ", aux->valor);

        aux = aux->prox;
    }

    printf("\n");
}


void liberarFilaDinamica(FilaDinamica *f)
{
    while (!filaDinamicaVazia(f))
    {
        dequeueDinamica(f);
    }
}