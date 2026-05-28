#ifndef MATRIZ_H
#define MATRIZ_H

typedef struct
{
    int linhas;
    int colunas;

    double *dados;

} Matriz;

void criarMatriz(Matriz *m, int linhas, int colunas);

void liberarMatriz(Matriz *m);

int indice(Matriz *m, int i, int j);

void adicionarElemento(Matriz *m, double valor, int i, int j);

double buscarElemento(Matriz *m, int i, int j);

void preencherMatriz(Matriz *m, double valor, int i, int j);

void imprimirMatriz(Matriz *m);

void zerarMatriz(Matriz *m);

void somaMatriz(Matriz *a, Matriz *b, Matriz *resultado);

int verificarInversa(Matriz *A, Matriz *B);

#endif