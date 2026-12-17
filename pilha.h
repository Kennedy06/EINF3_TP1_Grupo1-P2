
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

// Inicializar uma pilha vazia
void pilha_inicializar(Pilha *p);

// Inserir elemento no topo
bool pilha_push(Pilha *p, int valor);

// Remover um elemento do topo
bool pilha_pop(Pilha *p, int *valor);

// Remover n elementos do topo
size_t pilha_pop_n(Pilha *p, size_t n);

// Imprimir sem destruir
void pilha_imprimir(const Pilha *p);

// Substituir elemento pela sua posição
bool pilha_substituir(Pilha *p, size_t posicao, int novo_valor);

// Destruir a pilha
void pilha_destruir(Pilha *p);

#endif