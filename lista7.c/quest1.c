#include <stdio.h>
struct Aluno{
    float nota1;
    float nota2;
    float media;
};

void media(struct Aluno *ptr){
    printf("Digite a primeira nota:");
    scanf("%f", &ptr->nota1);

    printf("Digite a segunda nota:");
    scanf("%f", &ptr->nota2);

    ptr->media = (ptr->nota1 + ptr->nota2) / 2.0;
}

int main(){

    struct Aluno aluno1;
    
    media(&aluno1);

    printf("Media: %.2f", aluno1.media);

    return 0;
}