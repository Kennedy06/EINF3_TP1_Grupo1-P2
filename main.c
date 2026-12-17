
#include <stdio.h>
#include "pilha.h"

int main(void) {
    Pilha p;
    int opcao, valor, c;
    size_t n, posicao;

    pilha_inicializar(&p);

    do {
        printf("\n===== MENU DA PILHA =====\n");
        printf("1. Inserir (Push)\n");
        printf("2. Remover (Pop)\n");
        printf("3. Remover N elementos (Pop(n))\n");
        printf("4. Imprimir pilha\n");
        printf("5. Substituir elemento\n");
        printf("6. Mostrar tamanho\n");
        printf("0. Sair e destruir pilha\n");
        printf("Escolha: ");

        if (scanf("%d", &opcao) != 1) {
            printf("Entrada invalida.\n");

            int c;
            while ((c = getchar()) != '\n' && c != EOF) {}

            continue;
        }

        switch (opcao) {

            case 1:
                printf("Digite o valor: ");
                if (scanf("%d", &valor) != 1) {
                    printf("Valor invalido.\n");
                    while ((c = getchar()) != '\n' && c != EOF) {}
                    break;
                }

                if (pilha_push(&p, valor))
                    printf("Elemento inserido!\n");
                else
                    printf("Erro ao inserir elemento.\n");
                break;

            case 2:
                if (pilha_pop(&p, &valor))
                    printf("Elemento removido: %d\n", valor);
                else
                    printf("A pilha esta vazia!\n");
                break;

            case 3:
                printf("Quantos elementos remover? ");

                if (scanf("%zu", &n) != 1) {
                    printf("Quantidade invalida.\n");
                    while ((c = getchar()) != '\n' && c != EOF) {}
                    break;
                }

                printf("Foram removidos %zu elementos.\n",
                       pilha_pop_n(&p, n));
                break;

            case 4:
                pilha_imprimir(&p);
                break;

            case 5:
                printf("Posicao a substituir (1 = topo): ");

                if (scanf("%zu", &posicao) != 1) {
                    printf("Posicao invalida.\n");
                    while ((c = getchar()) != '\n' && c != EOF) {}
                    break;
                }

                printf("Novo valor: ");

                if (scanf("%d", &valor) != 1) {
                    printf("Valor invalido.\n");
                    while ((c = getchar()) != '\n' && c != EOF) {}
                    break;
                }

                if (pilha_substituir(&p, posicao, valor))
                    printf("Elemento substituido!\n");
                else
                    printf("Posicao inexistente!\n");
                break;

            case 6:
                printf("Tamanho da pilha: %zu\n", p.tamanho);
                break;

            case 0:
                pilha_destruir(&p);
                printf("Pilha destruida. Programa terminado.\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}