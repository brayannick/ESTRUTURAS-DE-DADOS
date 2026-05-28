#include <stdio.h>

#include "pilha_estatica.h"


void inicializarPilhaEstatica(PilhaEstatica *p)
{
    p->topo = -1;
}


int pilhaEstaticaVazia(PilhaEstatica *p)
{
    return p->topo == -1;
}


int pilhaEstaticaCheia(PilhaEstatica *p)
{
    return p->topo == TAM - 1;
}


void pushEstatica(PilhaEstatica *p,
                  int valor)
{
    if (pilhaEstaticaCheia(p))
    {
        printf("Pilha cheia!\n");

        return;
    }

    p->topo++;

    p->dados[p->topo] = valor;
}


int popEstatica(PilhaEstatica *p)
{
    if (pilhaEstaticaVazia(p))
    {
        printf("Pilha vazia!\n");

        return -1;
    }

    int valor = p->dados[p->topo];

    p->topo--;

    return valor;
}


void imprimirPilhaEstatica(PilhaEstatica *p)
{
    if (pilhaEstaticaVazia(p))
    {
        printf("Pilha vazia!\n");

        return;
    }

    printf("\nPilha Estatica:\n");

    for (int i = p->topo; i >= 0; i--)
    {
        printf("%d\n", p->dados[i]);
    }
}