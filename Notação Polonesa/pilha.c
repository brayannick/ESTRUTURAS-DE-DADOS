#include "pilha.h"

void pilha_inicializar(Pilha *p)
{
    p->topo = -1;
}

/*  Consultas de estado */
int pilha_vazia(const Pilha *p)
{
    return p->topo == -1;
}

int pilha_cheia(const Pilha *p)
{
    return p->topo == MAX - 1;
}

int pilha_tamanho(const Pilha *p)
{
    return p->topo + 1;
}

/* Operaçoes principais */
int pilha_push(Pilha *p, double v)
{
    if (pilha_cheia(p))
        return 0;               /* falha: pilha cheia */

    p->topo++;
    p->dados[p->topo] = v;
    return 1;
}

int pilha_pop(Pilha *p, double *v)
{
    if (pilha_vazia(p))
        return 0;               /* falha: pilha vazia */

    *v = p->dados[p->topo];
    p->topo--;
    return 1;
}

int pilha_topo(const Pilha *p, double *v)
{
    if (pilha_vazia(p))
        return 0;               /* falha: pilha vazia */

    *v = p->dados[p->topo];
    return 1;
}
