#include <stdio.h>

#define TAM 10

int main() {
    char tabuleiro[TAM][TAM];

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            tabuleiro[i][j] = '~';
        }
    }

    int linha1 = 3;
    int coluna1 = 1;
    for (int i = 0; i < 3; i++) {
        tabuleiro[linha1][coluna1 + i] = '3';
    }

    int linha2 = 5;
    int coluna2 = 5;
    for (int i = 0; i < 3; i++) {
        tabuleiro[linha2 + i][coluna2] = '3';
    }

    printf("JOGO DE BATALHA NAVAL\n\n");
    printf("  ");

    
    for (char c = 'A'; c < 'A' + TAM; c++) {
        printf(" %c", c);
    }
    printf("\n");

    for (int i = 0; i < TAM; i++) {
        printf("%d ", i);
        for (int j = 0; j < TAM; j++) {
            printf(" %c", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}
