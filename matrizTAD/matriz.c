#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#include "matriz.h"

const double EPS = 0.0001;


void criarMatriz(Matriz *m, int linhas,int colunas)
{
    m->linhas = linhas;

    m->colunas = colunas;

    m->dados = (double *) malloc(linhas *colunas *sizeof(double));

    if (m->dados == NULL)
    {
        printf("Erro ao alocar memoria!\n");

        exit(1);
    }
}


void liberarMatriz(Matriz *m)
{
    free(m->dados);

    m->dados = NULL;

    m->linhas = 0;

    m->colunas = 0;
}


int indice(Matriz *m, int i, int j)
{
    return i * m->colunas + j;
}


void adicionarElemento(Matriz *m, double valor, int i, int j)
{
    m->dados[indice(m, i, j)] = valor;
}


double buscarElemento(Matriz *m, int i, int j)
{
    return m->dados[indice(m, i, j)];
}


void preencherMatriz(Matriz *m, double valor, int i, int j)
{
    adicionarElemento(m,valor,i,j);
}


void imprimirMatriz(Matriz *m)
{
    for (int i = 0; i < m->linhas; i++)
    {
        for (int j = 0; j < m->colunas; j++)
        {
            printf("%.4lf ", buscarElemento(m, i, j));
        }

        printf("\n");
    }

    printf("\n");
}


void zerarMatriz(Matriz *m)
{
    for (int i = 0; i < m->linhas; i++)
    {
        for (int j = 0; j < m->colunas; j++)
        {
            adicionarElemento(m,0.0,i,j);
        }
    }
}


void somaMatriz(Matriz *a, Matriz *b, Matriz *resultado)
{
    double valor;

    for (int i = 0; i < a->linhas; i++)
    {
        for (int j = 0; j < a->colunas; j++)
        {
            valor = buscarElemento(a, i, j) + buscarElemento(b, i, j);

            adicionarElemento(resultado, valor,i,j);
        }
    }
}


int verificarInversa(Matriz *A, Matriz *B)
{
    Matriz resultado;

    criarMatriz(&resultado, A->linhas, A->colunas);

    zerarMatriz(&resultado);

    double soma;

    for (int i = 0; i < A->linhas; i++)
    {
        for (int j = 0; j < A->colunas; j++)
        {
            soma = 0.0;

            for (int k = 0; k < A->colunas; k++)
            {
                soma +=
                    buscarElemento(A, i, k)
                    *
                    buscarElemento(B, k, j);
            }

            adicionarElemento(&resultado, soma, i, j);
        }
    }

    printf("Resultado de A x B:\n");

    imprimirMatriz(&resultado);

    for (int i = 0; i < resultado.linhas; i++)
    {
        for (int j = 0; j < resultado.colunas; j++)
        {
            double valor =
                buscarElemento(&resultado, i,j);

            if (i == j)
            {
                if (fabs(valor - 1.0) > EPS)
                {
                    liberarMatriz(&resultado);

                    return 0;
                }
            }
            else
            {
                if (fabs(valor) > EPS)
                {
                    liberarMatriz(&resultado);

                    return 0;
                }
            }
        }
    }

    liberarMatriz(&resultado);

    return 1;
}