#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    float preco;
} Produto;

void imprimir_produtos(Produto *ptr, int quantidade) {
    for (int i = 0; i < quantidade; i++) {
        printf("Produto %d\n", i + 1);
        printf("ID: %d\n", (ptr + i)->id);
        printf("Preco: R$ %.2f\n\n", (ptr + i)->preco);
    }
}

int main() {
    int quantidade;

    printf("Quantos produtos deseja cadastrar? ");
    scanf("%d", &quantidade);

    Produto *produtos = malloc(quantidade * sizeof(Produto));

    if (produtos == NULL) {
        printf("Erro ao alocar memoria.\n");
        return 1;
    }

    for (int i = 0; i < quantidade; i++) {
        printf("\nProduto %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &(produtos + i)->id);

        printf("Preco: ");
        scanf("%f", &(produtos + i)->preco);
    }

    printf("\n--- Produtos Cadastrados ---\n");
    imprimir_produtos(produtos, quantidade);

    free(produtos);

    return 0;
}