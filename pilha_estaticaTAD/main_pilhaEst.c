#include <stdio.h>

#include "pilha_estatica.h"

int main()
{
    PilhaEstatica pilha;

    inicializarPilhaEstatica(&pilha);

    int opcao;
    int valor;

    do
    {
        printf("\n=== PILHA ESTATICA ===\n");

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

                pushEstatica(&pilha, valor);

                break;

            case 2:

                valor = popEstatica(&pilha);

                if (valor != -1)
                {
                    printf("Valor removido: %d\n", valor);
                }

                break;

            case 3:

                imprimirPilhaEstatica(&pilha);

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