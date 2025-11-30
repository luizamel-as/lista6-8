#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 7

void gerar_vetor(int *vetor, int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        *(vetor + i) = rand() % N; 
    }
}

void gerar_matriz(int *M, int *X, int *Y, int tamanho) {
    for (int i = 0; i < N * N; i++) {
        *(M + i) = 0;
    }
    for (int k = 0; k < tamanho; k++) {
        int valor_x = *(X + k); 
        int valor_y = *(Y + k);
        int indice = valor_x * N + valor_y;
        *(M + indice) += 1;
    }
}

void imprimir_vetor(const char *nome, int *vetor, int tamanho) {
    printf("Vetor %s = [", nome);
    for (int i = 0; i < tamanho; i++) {
        printf("%d", *(vetor + i));
        if (i < tamanho - 1) {
            printf(", ");
        }
    }
    printf("]\n");
}

void imprimir_matriz(int *M, int n) {
    printf("Matriz M:\n");
    for (int i = 0; i < n; i++) {
        printf("[");
        for (int j = 0; j < n; j++) {
            printf(" %d", *(M + i * n + j));
        }
        printf(" ]\n");
    }
}

int main() {
    srand(time(NULL));

    int X[N];
    int Y[N];
    int M[N * N]; 

    gerar_vetor(X, N);
    gerar_vetor(Y, N);
    gerar_matriz(M, X, Y, N);

    imprimir_vetor("X", X, N);
    imprimir_vetor("Y", Y, N);
    imprimir_matriz(M, N);

    return 0;
}