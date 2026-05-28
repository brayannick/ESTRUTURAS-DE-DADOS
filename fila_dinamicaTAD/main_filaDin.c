#include <stdio.h>

#include "fila_dinamica.h"

int main()
{
    FilaDinamica fila;

    inicializarFilaDinamica(&fila);

    int opcao;
    int valor;

    do
    {
        printf("\n=== FILA DINAMICA ===\n");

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

                enqueueDinamica(&fila, valor);

                break;

            case 2:

                valor = dequeueDinamica(&fila);

                if (valor != -1)
                {
                    printf("Valor removido: %d\n", valor);
                }

                break;

            case 3:

                imprimirFilaDinamica(&fila);

                break;

            case 0:

                printf("Encerrando...\n");

                break;

            default:

                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    liberarFilaDinamica(&fila);

    return 0;
}