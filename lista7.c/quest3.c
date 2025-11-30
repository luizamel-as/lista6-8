#include <stdio.h>
#include <stdlib.h>
#define MAX 10
#define TAM 10

struct informacoes {
    int *ptr;
    int qtdElementos;
    float media;
};

float media(int *vetor, int tamanho);
void gerar_vetor_aleatorio(int *vetor, int tamanho);

int main(){
    int *vetor = (int*)malloc(TAM * sizeof(int));
    if (vetor == NULL) {
        printf("Erro ao alocar memória.\n");
        return 1;
    }

    srand(time(NULL));

    gerar_vetor_aleatorio(vetor, TAM);
    float media_calculada = media(vetor, TAM);

    struct informacoes info;
    info.ptr = vetor;
    info.qtdElementos = TAM;
    info.media = media_calculada;

    printf("Ponteiro para o Vetor: %p\n", (void *)info.ptr);
    printf("Quantidade de Elementos: %d\n", info.qtdElementos);
    printf("Média: %.2f\n", info.media);

    free(vetor);
    info.ptr = NULL;

    return 0;

}

void gerar_vetor_aleatorio(int *vetor, int tamanho){
    printf("Vetor:\n");
    for (int i = 0; i < tamanho; i++){
        *(vetor + i) = rand() % MAX;
        printf("%d", *(vetor+i));
    }
    printf("\n");
}

float media(int *vetor, int tamanho){
    int sum = 0;
    for (int i = 0; i < tamanho; i++){
        sum += *(vetor + i);
    }
    float media = (float)sum / (float)tamanho;
    return media;
}