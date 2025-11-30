#include <stdio.h>
#include <stdlib.h>
#include <math.h> 
#include <time.h>
#define N 10

void gerar_vetor(double *vetor, int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        *(vetor + i) = (double)rand() / (double)RAND_MAX; 
    }
}

void imprimir_vetor(const char *nome, double *vetor, int tamanho) {
    printf("%s = [", nome);
    for (int i = 0; i < tamanho; i++) {
        printf("%.4f", *(vetor + i));
        if (i < tamanho - 1) {
            printf(", ");
        }
    }
    printf("]\n");
}

double calcular_mae(double *A, double *B, int tamanho) {
    double soma_erros = 0.0;
    for (int i = 0; i < tamanho; i++) {
        double diferenca = *(A + i) - *(B + i);
        soma_erros += fabs(diferenca);
    }
    return soma_erros / tamanho;
}

double calcular_mse(double *A, double *B, int tamanho) {
    double soma_quadrados = 0.0;
    
    for (int i = 0; i < tamanho; i++) {
        double diferenca = *(A + i) - *(B + i);
        soma_quadrados += pow(diferenca, 2.0);
    }
    return soma_quadrados / tamanho;
}

typedef double (*ErroCallback)(double*, double*, int);

double calcular_erro_generico(double *A, double *B, int tamanho, ErroCallback metrica_erro) {
    return metrica_erro(A, B, tamanho);
}

int main() {
    srand(time(NULL));

    double *A = (double *)malloc(N * sizeof(double));
    double *B = (double *)malloc(N * sizeof(double));

    if (A == NULL || B == NULL) {
        printf("Erro de alocação de memória.\n");
        if (A != NULL) free(A);
        if (B != NULL) free(B);
        return 1;
    }

    gerar_vetor(A, N);
    for (int i = 0; i < N; i++) {
        *(B + i) = *(A + i) + ((double)rand() / RAND_MAX * 0.2 - 0.1); 
    }

    imprimir_vetor("Vetor A", A, N);
    imprimir_vetor("Vetor B", B, N);
    
    double erro_mae = calcular_erro_generico(A, B, N, calcular_mae);
    printf("1. Erro Absoluto Médio (MAE): %.6f\n", erro_mae);

    double erro_mse = calcular_erro_generico(A, B, N, calcular_mse);
    printf("2. Erro Médio Quadrático (MSE): %.6f\n", erro_mse);

    free(A);
    free(B);

    return 0;
}
