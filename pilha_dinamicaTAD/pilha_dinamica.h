#ifndef PILHA_DINAMICA_H
#define PILHA_DINAMICA_H

typedef struct No
{
    int valor;

    struct No *prox;

} No;

typedef struct
{
    No *topo;

} PilhaDinamica;


void inicializarPilhaDinamica(PilhaDinamica *p);

int pilhaDinamicaVazia(PilhaDinamica *p);

void pushDinamica(PilhaDinamica *p, int valor);

int popDinamica(PilhaDinamica *p);

void imprimirPilhaDinamica(PilhaDinamica *p);

void liberarPilhaDinamica(PilhaDinamica *p);

#endif