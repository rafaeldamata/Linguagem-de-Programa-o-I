#include <stdio.h>
#include <string.h>
#define TAM 3
typedef struct aluno{
    char nome[25];
    int idade;
    char mat[11];
    float nota[3];
    float media;
}Aluno;
void cadastrar(Aluno lp1[],int tam){
    for(int i = 0; i < tam ; i++){
        printf("Aluno %d\n",i+1);
        printf("Digite o nome: ");
        fgets(lp1[i].nome,25,stdin);
        printf("Digite a idade: ");
        scanf("%d",&lp1[i].idade);
        printf("Digite a matricula: ");
        scanf("%s",lp1[i].mat);
        float soma = 0;
        for(int j = 0; j < 3; j++){
            printf("Digite a nota %d: ",j+1);
            scanf("%f",&lp1[i].nota[j]);
            soma += lp1[i].nota[j];
        }
        lp1[i].media = soma/3;
        getchar();
    }
}
void imprimir(Aluno lp1[],int tam){
    for(int i = 0;i < tam ; i++){
        printf("Aluno %d\n",i+1);
        printf("Nome: %s\n",lp1[i].nome);
        printf("Matricula: %s\n",lp1[i].mat);
        printf("Idade: %d\n",lp1[i].idade);
        printf("Nota 1      Nota 2      Nota 3      Media\n");
        for(int j = 0;j < 3; j++){
            printf("%.1f        ",lp1[i].nota[j]);
        } 
        printf("%.2f\n",lp1[i].media);
        fflush(stdin);
    }
}
float corrigir(Aluno lp1[],int tam){
    Aluno aux[25];
    printf("Digite o nome: ");
    fgets(aux->nome, 25, stdin);
    for(int i = 0; i < tam; i++){
        if(strcmp(lp1[i].nome,aux->nome)==0){
            char opcao;
            float soma = 0;
            for(int j = 0; j < 3; j++){
            printf("Desejas alterar a nota %d: %.2f  s/n: ",j + 1,lp1[i].nota[j]);
            scanf("%c",&opcao);
            getchar();
            if(opcao == 's'){
                do{
                printf("Digite a nova nota %d: ",j+1);
                scanf("%f",&lp1[i].nota[j]);
                getchar();
                }while(lp1[i].nota[j] < 0 || lp1[i].nota[j] > 10);
            }
            soma += lp1[i].nota[j];
          }
          lp1[i].media = soma/3;
          return lp1[i].media;         
       }
    }
    printf("Aluno nao encontrado\n");
    return -1;
}

void ordenar(Aluno a[],int tam){
    Aluno aux;
    for(int i = 0; i < tam; i++){
        for(int j = i+1; j < tam; j++){
            if(strcmp(a[i].nome,a[j].nome) > 0){
                aux = a[i];
                a[i] = a[j];
                a[j] = aux;
            }
        }
    }
}
int main(){
    // int vet[] = {10,2,3,4,5,6,7,8,22,1};
    // int tam = 10;
    // OrdenarNumero(vet);
    // int num;
    // printf("Digite um numero: ");
    // scanf("%d",&num);
    // BuscaBinaria(&num,vet,tam);
    Aluno lp1[TAM];
    cadastrar(lp1,TAM);
    ordenar(lp1,TAM);
    imprimir(lp1,TAM);
    printf("Nota corrigida: %1.f",corrigir(lp1,TAM));

    return 0;
}
