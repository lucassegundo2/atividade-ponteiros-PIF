#include <stdio.h>

void aplicar_desconto(float *preco, float percentual) {
    *preco = *preco * (1 - percentual / 100.0);
}

int main() {
    float preco = 100.0;

    aplicar_desconto(&preco, 10);

    printf("Preco com desconto: R$ %.2f\n", preco);

    return 0;
}