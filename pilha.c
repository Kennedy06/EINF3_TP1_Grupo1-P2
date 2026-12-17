
#include "pilha.h"
#include <stdlib.h>

// Estrutura interna de cada nó
struct No {
    int valor;
    struct No *seguinte;
};

// a) Inicializar
void pilha_inicializar(Pilha *p) {
    if (p == NULL) return;

    p->topo = NULL;
    p->tamanho = 0;
}

// b) Push
bool pilha_push(Pilha *p, int valor) {
    if (p == NULL) return false;

    No *novo = malloc(sizeof(No));

    if (novo == NULL) return false;

    novo->valor = valor;
    novo->seguinte = p->topo;

    p->topo = novo;
    p->tamanho++;

    return true;
}

// c) Pop
bool pilha_pop(Pilha *p, int *valor) {
    if (p == NULL || p->topo == NULL)
        return false;

    No *remover = p->topo;

    if (valor != NULL)
        *valor = remover->valor;

    p->topo = remover->seguinte;

    free(remover);
    p->tamanho--;

    return true;
}

// d) Pop(n)
size_t pilha_pop_n(Pilha *p, size_t n) {
    if (p == NULL) return 0;

    size_t removidos = 0;
    int valor;

    while (removidos < n && pilha_pop(p, &valor)) {
        removidos++;
    }

    return removidos;
}

// e) Impressão sem destruir
void pilha_imprimir(const Pilha *p) {
    if (p == NULL) return;

    if (p->topo == NULL) {
        printf("Pilha vazia.\n");
        return;
    }

    No *actual = p->topo;

    printf("Topo -> ");

    while (actual != NULL) {
        printf("%d -> ", actual->valor);
        actual = actual->seguinte;
    }

    printf("NULL\n");
}

// f) Substituir elemento
// A posição 1 corresponde ao topo.
bool pilha_substituir(Pilha *p, size_t posicao,
                      int novo_valor) {
    if (p == NULL || posicao == 0 ||
        posicao > p->tamanho)
        return false;

    No *actual = p->topo;

    for (size_t i = 1; i < posicao; i++) {
        actual = actual->seguinte;
    }

    actual->valor = novo_valor;

    return true;
}

// g) Destruir
void pilha_destruir(Pilha *p) {
    if (p == NULL) return;

    No *actual = p->topo;

    while (actual != NULL) {
        No *seguinte = actual->seguinte;
        free(actual);
        actual = seguinte;
    }

    p->topo = NULL;
    p->tamanho = 0;
}