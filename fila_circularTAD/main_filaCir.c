#include <stdio.h>

#include "fila_circular.h"

int main()
{
    FilaCircular fila;

    inicializarFilaCircular(&fila);

    int opcao;
    int valor;

    do
    {
        printf("\n=== FILA CIRCULAR ===\n");

        printf("(1) Enqueue\n");
        printf("(2) Dequeue\n");
        printf("(3) Imprimir fila\n");
        printf("(0) Sair\n");

        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
            case 1:

                printf("Digite um valor: ");
                scanf("%d", &valor);

                enqueueCircular(&fila, valor);

                break;

            case 2:

                valor = dequeueCircular(&fila);

                if (valor != -1)
                {
                    printf("Valor removido: %d\n", valor);
                }

                break;

            case 3:

                imprimirFilaCircular(&fila);

                break;

            case 0:

                printf("Encerrando...\n");

                break;

            default:

                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}