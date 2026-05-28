#ifndef PILHA_H
#define PILHA_H
#define MAX 100         

typedef struct {
    double dados[MAX];  
    int    topo;        
} Pilha;

/*(topo = -1) */
void   pilha_inicializar(Pilha *p);

/** Retorna 1 se a pilha estiver vazia, 0 em caso contrario*/
int    pilha_vazia(const Pilha *p);

/** Retorna 1 se a pilha estiver cheia, 0 em caso contrario. */
int    pilha_cheia(const Pilha *p);

/**
 * Empilha o valor v.
 * Retorna 1 em caso de sucesso, 0 se a pilha estiver cheia.
 */
int    pilha_push(Pilha *p, double v);

/**
 * Desempilha e armazena o valor em *v.
 * Retorna 1 em caso de sucesso, 0 se a pilha estiver vazia.
 */
int    pilha_pop(Pilha *p, double *v);

/**
 * Consulta o topo sem remover e armazena em *v.
 * Retorna 1 em caso de sucesso, 0 se a pilha estiver vazia.
 */
int    pilha_topo(const Pilha *p, double *v);

/** Retorna o numero de elementos presentes na pilha. */
int    pilha_tamanho(const Pilha *p);

#endif /* PILHA_H */
