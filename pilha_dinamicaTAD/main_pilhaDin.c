#include <stdio.h>

#include "pilha_dinamica.h"

int main()
{
    PilhaDinamica pilha;

    inicializarPilhaDinamica(&pilha);

    int opcao;
    int valor;

    do
    {
        printf("\n=== PILHA DINAMICA ===\n");

        printf("(1) Push\n");
        printf("(2) Pop\n");
        printf("(3) Imprimir pilha\n");
        printf("(0) Sair\n");

        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
            case 1:

                printf("Digite um valor: ");
                scanf("%d", &valor);

                pushDinamica(&pilha, valor);

                break;

            case 2:

                valor = popDinamica(&pilha);

                if (valor != -1)
                {
                    printf("Valor removido: %d\n", valor);
                }

                break;

            case 3:

                imprimirPilhaDinamica(&pilha);

                break;

            case 0:

                printf("Encerrando...\n");

                break;

            default:

                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    liberarPilhaDinamica(&pilha);

    return 0;
}