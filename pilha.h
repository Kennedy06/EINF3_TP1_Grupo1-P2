
#ifndef PILHA_H
#define PILHA_H

#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>

typedef struct No No;

typedef struct {
    No *topo;
    size_t tamanho;
} Pilha;

void pilha_inicializar(Pilha *p);

bool pilha_push(Pilha *p, int valor);

bool pilha_pop(Pilha *p, int *valor);

size_t pilha_pop_n(Pilha *p, size_t n);

void pilha_imprimir(const Pilha *p);

bool pilha_substituir(Pilha *p, size_t posicao, int novo_valor);

void pilha_destruir(Pilha *p);

#endif
