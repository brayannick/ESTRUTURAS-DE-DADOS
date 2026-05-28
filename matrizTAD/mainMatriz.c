#include <stdio.h>

#include "matriz.h"

int main()
{
    Matriz A;
    Matriz B;
    Matriz C;

    criarMatriz(&A, 3, 3);

    criarMatriz(&B, 3, 3);

    criarMatriz(&C, 3, 3);

    zerarMatriz(&A);

    zerarMatriz(&B);

    zerarMatriz(&C);

    preencherMatriz(&A, 2, 0, 0);

    preencherMatriz(&A, 4, 1, 1);

    preencherMatriz(&A, 5, 2, 2);

    printf("Matriz A:\n");

    imprimirMatriz(&A);

    preencherMatriz(&B,1.0 / 2,0,0);

    preencherMatriz(&B,1.0 / 4,1,1);

    preencherMatriz(&B,1.0 / 5,2,2);

    printf("Matriz B:\n");

    imprimirMatriz(&B);


    somaMatriz(&A,&B,&C);

    printf("Soma das Matrizes:\n");

    imprimirMatriz(&C);


    if (verificarInversa(&A, &B))
    {
        printf("A matriz B eh a inversa da matriz A.\n");
    }
    else
    {
        printf("A matriz B NAO eh a inversa da matriz A.\n");
    }

    liberarMatriz(&A);

    liberarMatriz(&B);

    liberarMatriz(&C);

    return 0;
}