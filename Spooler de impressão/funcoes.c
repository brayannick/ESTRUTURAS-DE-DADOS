#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>
#include "funcoes.h"

bool FilaCheia(Spool *s){
    return s -> quant == TAM;
}

bool FilaVazia(Spool *s){
    return s -> quant == 0;
}

void reset(Spool *s){

    s -> inicio = 0;
    s -> fim = 0;
    s -> quant = 0;
}

Impressao novaImpressao(){

    Impressao imp;

    printf("Informe o título da impressão:");
    scanf(" %s", imp.nome);

    printf("Informe o seu cargo.\n");
    printf("Digite 1 para Diretor;\n");
    printf("Digite 2 para Coordenador;\n");
    printf("Digite 3 para Funcionário:\n");
    scanf("%d", &imp.cargo);

    return imp;
}

void enqueue(Spool *s, Impressao imp){

    if(FilaCheia(s)){

        printf("Fila de impressão cheia!\n");
        return;
    }

    int pos = s -> fim;

    while(pos != s->inicio){

        int anterior = (pos - 1 + TAM) % TAM;

        if(s -> fila[anterior].cargo <= imp.cargo){
            break;
        }

        s -> fila[pos] = s -> fila[anterior];

        pos = anterior;
    }

    s -> fila[pos] = imp;
    s -> fim = (s -> fim + 1) % TAM;
    s -> quant++;
}

Impressao dequeue(Spool *s){

    Impressao output = {"", 0};
    if(FilaVazia(s)){

        printf("Fila de impressão vazia!\n");
        return output;
    }

    output = s -> fila[s -> inicio];
    s -> inicio = (s -> inicio + 1) % TAM;
    s -> quant--;
    return output;
}

void exibir(Spool *s){

    if(FilaVazia(s)){
        printf("Fila de impressão vazia!\n");
        return;
    }

    int i = s -> inicio;

    for (int count = 0; count < s -> quant; count++){

        printf("Documento: %s | Cargo: %d\n", 
            s -> fila[i].nome, 
            s -> fila[i].cargo);

        i = (i + 1) % TAM;
    }
}