#ifndef FILA_CIRCULAR_H
#define FILA_CIRCULAR_H

#define TAM 100

typedef struct
{
    int dados[TAM];

    int inicio;

    int fim;

    int quantidade;

} FilaCircular;

void inicializarFilaCircular(FilaCircular *f);

int filaCircularVazia(FilaCircular *f);

int filaCircularCheia(FilaCircular *f);

void enqueueCircular(FilaCircular *f, int valor);

int dequeueCircular(FilaCircular *f);

void imprimirFilaCircular(FilaCircular *f);

#endif