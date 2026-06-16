#include <stdio.h>

int main() {
    float preco = 100.0;
    float *ponteiro = &preco;

    *ponteiro = *ponteiro * 1.10;

    printf("Preco atualizado: R$ %.2f\n", preco);

    return 0;
}