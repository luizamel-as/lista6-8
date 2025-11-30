#include <stdio.h>
struct Aluno{
    float nota1;
    float nota2;
    float media;
};

void media(struct Aluno *ptr){
    printf("Digite a primeira nota:\n");
    scanf("%f", &ptr->nota1);

    printf("Digite a segunda nota:\n");
    scanf("%f", &ptr->nota2);

    ptr->media = (ptr->nota1 + ptr->nota2) / 2.0;
}

int main(){

    struct Aluno turma[3];
    
    for (int i = 0; i < 3; i++){
        media(&turma[i]);
        printf("Media: %.2f", turma[i].media);
    }

    return 0;
}