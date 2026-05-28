#ifndef FILA_ESTATICA_H
#define FILA_ESTATICA_H

#define TAM 100

typedef struct
{
    int dados[TAM];

    int inicio;

    int fim;

} FilaEstatica;


void inicializarFilaEstatica(FilaEstatica *f);

int filaEstaticaVazia(FilaEstatica *f);

int filaEstaticaCheia(FilaEstatica *f);

void enqueueEstatica(FilaEstatica *f, int valor);

int dequeueEstatica(FilaEstatica *f);

void imprimirFilaEstatica(FilaEstatica *f);

#endif