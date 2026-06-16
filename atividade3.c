#include <stdio.h>

typedef struct {
    int id;
    float preco;
} Produto;

void aplicar_desconto(Produto *produto, float percentual) {
    produto->preco = produto->preco * (1 - percentual / 100.0);
}

int main() {
    Produto produto = {1, 100.0};

    aplicar_desconto(&produto, 10);

    printf("ID: %d\n", produto.id);
    printf("Preco com desconto: R$ %.2f\n", produto.preco);

    return 0;
}