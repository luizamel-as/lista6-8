#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Estoque {
    char nomePeca[50];
    int numPeca;
    float preco;
    int numPedido;

};

void dados(struct Estoque *ptr){
    printf("Digite o nome da peca:\n");
    fgets(ptr->nomePeca, 50, stdin);
    ptr->nomePeca[strcspn(ptr->nomePeca, "\n")] = 0;

    printf("Digite o numero da peca:\n");
    scanf("%d", &ptr->numPeca);

    printf("Digite o preco da peca:\n");
    scanf("%f", &ptr->preco);

    printf("Digite o numero do pedido:\n");
    scanf("%d", &ptr->numPedido);

    printf("Peca: %s\n", ptr->nomePeca);
    printf("Numero: %d\n", ptr->numPeca);
    printf("Preco: %.2f\n", ptr->preco);
    printf("Pedido: %d\n", ptr->numPedido);

}

int main(){
    
    struct Estoque cadastro;

    dados(&cadastro);

    return 0;
}