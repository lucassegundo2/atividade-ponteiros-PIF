#include <stdio.h>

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
    Produto produtos[3] = {
        {1, 100.0},
        {2, 250.0},
        {3, 75.5}
    };

    imprimir_produtos(produtos, 3);

    return 0;
}