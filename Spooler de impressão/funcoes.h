#ifndef FUNCOES_H
#define FUNCOES_H

#define TAM 10

typedef struct{

    char nome[20];
    int cargo;

} Impressao;

typedef struct{

    Impressao fila[TAM];
    int inicio;
    int fim;
    int quant;
} Spool;

bool FilaCheia(Spool *s);

bool FilaVazia(Spool *s);

void reset(Spool *s);

Impressao novaImpressao();

void enqueue(Spool *s, Impressao imp);

Impressao dequeue(Spool *s);

void exibir(Spool *s);

#endif