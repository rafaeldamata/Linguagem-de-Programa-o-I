#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct produto{
char nome[25];
int id;
float preco;
int quantidade_estoque;
}Produto;


void listar_produto(Produto *t, FILE *arq, int *id){
    if (arq == NULL) exit(1);
    for(;;){
        fread(t, sizeof(*t), 1, arq);
        if (t->id == *id){
            printf("\nNome do produto: %s",t->nome);
            printf("Codigo do produto: %d",t->id);
            printf("Preco do produto: %.2f\n",t->preco);
            printf("Quantidade em estoque: %d\n",t->quantidade_estoque);
            fclose(arq);
            return;
        }
        if (feof(arq)) break;
    }
    fclose(arq);
    arq = fopen("produtos.dat","a+");
    printf("Cadastro de novo produto\n\n");
    printf("Digite o nome do produto: ");
    fgets(t->nome,sizeof(t->nome),stdin);
    printf("Digite o codigo do produto: ");
    scanf("%d",&t->id);
    printf("Digite o preco do produto: ");
    scanf("%f",&t->preco);
    printf("Digite a quantidade em estoque: ");
    scanf("%d",&t->quantidade_estoque);
    fwrite(t,sizeof(*t),1,arq);
    fclose(arq);
}
int main(){
    Produto p;
    FILE *arq;
    int id;
    arq = fopen("produtos.dat","r+");
    if (arq == NULL) exit(1);
    printf("Digite o id do produto: ");
    scanf("%d",&id);
    listar_produto(&p,arq,&id);

    return 0;
}