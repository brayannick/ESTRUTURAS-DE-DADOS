#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include <errno.h>
#include "pilha.h"
#define BUF_LEN   1024   /* tamanho do buffer de entrada */
#define TOK_LEN   64     /* tamanho mÃ¡ximo de cada token */

static int  eh_operador(const char *tok);
static int  aplicar_operacao(Pilha *p, const char *op);
static void limpar_virgulas(char *s);
static void exibir_uso(void);

int main(void)
{
    char   linha[BUF_LEN];
    char   token[TOK_LEN];
    Pilha  pilha;
    int    pos, len, i;
    double resultado;

    pilha_inicializar(&pilha);
    printf("Calculadora NPI ”, Notacao Polonesa Invertida\n");
    exibir_uso();

    printf("\n Digite a expressao NPI: ");
    if (!fgets(linha, BUF_LEN, stdin)) {
        fprintf(stderr, "Erro ao ler a entrada.\n");
        return EXIT_FAILURE;
    }

    /* Remove newline final */
    len = (int)strlen(linha);
    if (len > 0 && linha[len - 1] == '\n')
        linha[len - 1] = '\0';

    /* Substitui virgulas por espaços para suportar "1, 2, 3, *" */
    limpar_virgulas(linha);

    printf("\n Processando tokens:\n");

    /* Loop de processamento token a token  */
    pos = 0;
    len = (int)strlen(linha);

    while (pos < len) {

        /* Pula espaços */
        while (pos < len && isspace((unsigned char)linha[pos]))
            pos++;

        if (pos >= len) break;

        /* Coleta proximo token */
        i = 0;
        while (pos < len && !isspace((unsigned char)linha[pos]) && i < TOK_LEN - 1)
            token[i++] = linha[pos++];
        token[i] = '\0';

        if (strlen(token) == 0) continue;

        if (eh_operador(token)) {
            printf("Operador [%s] -> ", token);

            if (!aplicar_operacao(&pilha, token)) {
                return EXIT_FAILURE;
            }

            double topo;
            pilha_topo(&pilha, &topo);
            printf("resultado parcial = %.10g\n", topo);

        } else {
            /* Tenta converter como numero */
            char  *endptr;
            errno = 0;
            double valor = strtod(token, &endptr);

            if (endptr == token || errno == ERANGE) {
                fprintf(stderr, "\n Erro: token invalido '%s'.\n", token);
                return EXIT_FAILURE;
            }

            if (!pilha_push(&pilha, valor)) {
                fprintf(stderr, "\n Erro: pilha cheia (overflow).\n");
                return EXIT_FAILURE;
            }

            printf("  Numero  [%s] -> empilhado (%.10g)\n", token, valor);
        }
    }

    /* Verifica resultado final*/
    if (pilha_tamanho(&pilha) != 1) {
        fprintf(stderr,
            "\n Erro: expressao invalida â€” %d valor(es) restante(s) na pilha.\n"
            "  Verifique se todos os operandos possuem operadores correspondentes.\n",
            pilha_tamanho(&pilha));
        return EXIT_FAILURE;
    }

    pilha_pop(&pilha, &resultado);
    printf("\n  Resultado final: %.10g\n", resultado);
    return EXIT_SUCCESS;
}

/* Retorna 1 se o tokken nao eh um operador reconhecido. */
static int eh_operador(const char *tok)
{
    /* Operadores de um unico caractere */
    if (strlen(tok) == 1) {
        char c = tok[0];
        return (c == '+' || c == '-' || c == '*' ||
                c == '/' || c == '^' || c == '%');
    }
    /* Palavras-chave alternativas */
    if (strcmp(tok, "**") == 0) return 1;
    return 0;
}

 /*
 * Desempilha dois operandos, aplica op, empilha o resultado.
 * Retorna 1 em sucesso, 0 em erro (imprime mensagem).
 */
 
static int aplicar_operacao(Pilha *p, const char *op)
{
    double b, a, res;

    if (pilha_tamanho(p) < 2) {
        fprintf(stderr,
            "\n Erro: operandos insuficientes para o operador '%s'.\n"
            "  A pilha precisa ter pelo menos 2 valores; tem %d.\n",
            op, pilha_tamanho(p));
        return 0;
    }

    pilha_pop(p, &b);   /* segundo operando (topo)    */
    pilha_pop(p, &a);   /* primeiro operando (fundo)  */

    if ((strcmp(op, "/") == 0 || strcmp(op, "%") == 0) && b == 0.0) {
        fprintf(stderr, "\n Erro: divisao por zero.\n");
        return 0;
    }

    if (strcmp(op, "+")  == 0 || strcmp(op, "add") == 0) res = a + b;
    else if (strcmp(op, "-")  == 0)                       res = a - b;
    else if (strcmp(op, "*")  == 0)                       res = a * b;
    else if (strcmp(op, "/")  == 0)                       res = a / b;
    else if (strcmp(op, "^")  == 0 || strcmp(op, "**") == 0)  res = pow(a, b);
    else if (strcmp(op, "%")  == 0)                       res = fmod(a, b);
    else {
        fprintf(stderr, "\n Erro interno: operador desconhecido '%s'.\n", op);
        return 0;
    }

    if (!pilha_push(p, res)) {
        fprintf(stderr, "\n Erro: pilha cheia ao empilhar resultado.\n");
        return 0;
    }

    return 1;
}

/** Substitui virgulas e ponto e virgulas por espaços. */
static void limpar_virgulas(char *s)
{
    for (; *s; s++)
        if (*s == ',' || *s == ';') *s = ' ';
}

/** Exibe instruçoes de uso. */
static void exibir_uso(void)
{
    printf("\n Instrucoes:\n");
    printf("  - Separe os tokens por espacos (ou virgulas).\n");
    printf("  - Operadores aceitos: + - * / ^ %%\n");
    printf("  - Numeros reais sao suportados (ex.: 3.14).\n");
    printf("  - Exemplo: 1 2 3 * + 4 -\n");
    printf("             => 1 + (2*3) - 4 = 3\n");
}
