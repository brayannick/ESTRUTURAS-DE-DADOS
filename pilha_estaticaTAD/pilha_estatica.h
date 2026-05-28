#ifndef PILHA_ESTATICA_H
#define PILHA_ESTATICA_H

#define TAM 100

typedef struct
{
    int dados[TAM];

    int topo;

} PilhaEstatica;


void inicializarPilhaEstatica(PilhaEstatica *p);

int pilhaEstaticaVazia(PilhaEstatica *p);

int pilhaEstaticaCheia(PilhaEstatica *p);

void pushEstatica(PilhaEstatica *p, int valor);

int popEstatica(PilhaEstatica *p);

void imprimirPilhaEstatica(PilhaEstatica *p);

#endif