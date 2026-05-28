#include<stdio.h>
#include "funcoes.h"

int main(){

    Impressao input = {"", 0};
    Impressao output;
    Spool fila;
    int controle;

    reset(&fila);
    printf("Bem-vindo ao Spooler de impressão.\n");

    do{
        printf("\n\n");
        printf("Selecione uma ação da lista abaixo:\n");
        printf("1. Adicionar nova impressão à fila;\n");
        printf("2. Imprimir próximo documento da fila;\n");
        printf("3. Exibir fila de impressão;\n");
        printf("4. Limpar fila de impressão.\n");
        printf("Pressione 0 para encerrar o programa.\n");

        scanf("%d", &controle);

        printf("\n\n");
        switch(controle){

        case 1:
            input = novaImpressao();
            enqueue(&fila, input);
            printf("Documento '%s' adicionado à fila com sucesso.\n", input.nome);
            break;
        
        case 2:
            output = dequeue(&fila);
            printf("Documento: %s | Cargo: ", output.nome);
            switch(output.cargo){
                case 1:
                    printf("Diretor\n");
                    break;
                case 2:
                    printf("Coordenador\n");
                    break;
                case 3:
                    printf("Funcionário\n");
                    break;
            }
            printf("IMPRESSÃO CONCLUÍDA!\n");
            break;
            
        case 3:
            exibir(&fila);
            break;
            
        case 4:
            reset(&fila);
            printf("\nFila de impressão limpa.\n");
            break;

        case 0:
            printf("Encerrando...\n");
            break;

        default:
            printf("Opção inválida.\n");
            break;
        }

    }while(controle != 0);

    return 0;
}