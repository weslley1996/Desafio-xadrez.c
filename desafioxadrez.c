#include <stdio.h>

int main() {
    int i;
    int movimentos_cavalo = 1;

    // Movimento da Torre (5 casas para a direita) - for
    printf("Movimento da Torre:\n");
    for (i = 1; i <= 5; i++) {
        printf("Direita\n");
    }

    // Movimento do Bispo (5 casas na diagonal para cima e à direita) - do-while
    printf("\nMovimento do Bispo:\n");
    i = 1;
    do {
        printf("Cima, Direita\n");
        i++;
    } while (i <= 5);

    // Movimento da Rainha (4 casas para a esquerda) - while
    printf("\nMovimento da Rainha:\n");
    i = 1;
    while (i <= 4) {
        printf("Esquerda\n");
        i++;
    }

    // movimento do Cavalo (3 movimentos em "L")

    while(movimentos_cavalo--){
        
        printf("\nMovimento do Cavalo:\n"); // movimentando cavalo 3 casas cima e direita
        
        for (int i = 0; i < 3; i++) {
            printf("cima\n"); // movimento cima
        }
        printf("direita\n"); // movimento direita
    }

    return 0;
}