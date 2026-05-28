#include <stdio.h>

#include "fila_estatica.h"

int main()
{
    FilaEstatica fila;

    inicializarFilaEstatica(&fila);

    int opcao;
    int valor;

    do
    {
        printf("\n=== FILA ESTATICA ===\n");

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

                enqueueEstatica(&fila, valor);

                break;

            case 2:

                valor = dequeueEstatica(&fila);

                if (valor != -1)
                {
                    printf("Valor removido: %d\n", valor);
                }

                break;

            case 3:

                imprimirFilaEstatica(&fila);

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