#ifndef FILA_DINAMICA_H
#define FILA_DINAMICA_H

typedef struct No
{
    int valor;

    struct No *prox;

} No;

typedef struct
{
    No *inicio;

    No *fim;

} FilaDinamica;

void inicializarFilaDinamica(FilaDinamica *f);

int filaDinamicaVazia(FilaDinamica *f);

void enqueueDinamica(FilaDinamica *f,int valor);

int dequeueDinamica(FilaDinamica *f);

void imprimirFilaDinamica(FilaDinamica *f);

void liberarFilaDinamica(FilaDinamica *f);

#endif