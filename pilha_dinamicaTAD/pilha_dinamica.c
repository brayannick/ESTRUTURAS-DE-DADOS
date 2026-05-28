#include <stdio.h>
#include <stdlib.h>

#include "pilha_dinamica.h"


void inicializarPilhaDinamica(PilhaDinamica *p)
{
    p->topo = NULL;
}


int pilhaDinamicaVazia(PilhaDinamica *p)
{
    return p->topo == NULL;
}


void pushDinamica(PilhaDinamica *p,
                  int valor)
{
    No *novo = (No *) malloc(sizeof(No));

    if (novo == NULL)
    {
        printf("Erro de memoria!\n");

        return;
    }

    novo->valor = valor;

    novo->prox = p->topo;

    p->topo = novo;
}


int popDinamica(PilhaDinamica *p)
{
    if (pilhaDinamicaVazia(p))
    {
        printf("Pilha vazia!\n");

        return -1;
    }

    No *temp = p->topo;

    int valor = temp->valor;

    p->topo = temp->prox;

    free(temp);

    return valor;
}


void imprimirPilhaDinamica(PilhaDinamica *p)
{
    if (pilhaDinamicaVazia(p))
    {
        printf("Pilha vazia!\n");

        return;
    }

    printf("\nPilha Dinamica:\n");

    No *aux = p->topo;

    while (aux != NULL)
    {
        printf("%d\n", aux->valor);

        aux = aux->prox;
    }
}


void liberarPilhaDinamica(PilhaDinamica *p)
{
    while (!pilhaDinamicaVazia(p))
    {
        popDinamica(p);
    }
}