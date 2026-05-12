#include <stdio.h>
#include <string.h>
#define TAM 15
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
        getchar();
    }
}
void ordenar(Aluno t[],int tam){
    Aluno aux;
    for(int i = 0; i < tam; i++){
        for(int j = i+1; j < tam; j++){
            if(t[i].media > t[j].media){
                aux = t[i];
                t[i] = t[j];
                t[j] = aux;
            }
        }
    }
}
void calcular_media(Aluno r[],int tam){
    float soma;
    for(int i = 0; i < tam; i++){
        soma = 0;
        for(int j = 0; j < 3; j++){
            soma += r[i].nota[j];
        }
        r[i].media = soma/3;
    }
}
void imprimir_media(Aluno p[],int tam){
    for(int i = 0; i < tam ; i++){
        printf("Aluno %s\n",p[i].nome);
        printf("Media: %.1f\n",p[i].media);
    }
}
float notas(Aluno c[],int tam,Aluno *t, int *ptr){
    for(int i = 0; i < tam; i++){
        if(strcmp(t->nome,c[i].nome) == 0){
            return c[i].nota[*ptr];
        }
    }
    return -1;
}
int main(){
    Aluno lp1[TAM];
    int opcao;
    do{
        printf("----------  Sistema LP1 -----------\n\n");
        printf("1.  Cadastrar aluno\n");
        printf("2.  Calcular media\n");
        printf("3.  Ordenar alunos por media\n");
        printf("4.  Imprimir media\n");
        printf("5.  Imprimir notas\n");
        printf("6.  Sair\n\n");
        printf(">>> Escolha uma opcao: ");
        scanf("%d",&opcao);
        getchar();
        switch(opcao){
            case 1:
            cadastrar(lp1,TAM);
            break;
            case 2:
            calcular_media(lp1,TAM);
            break;
            case 3:    
            ordenar(lp1,TAM);
            break;
            case 4:
            imprimir_media(lp1,TAM);
            break;
            case 5:
            Aluno aux;
            int m = 0;
            printf("Insira o nome: ");
            fgets(aux.nome,25,stdin);
            for(int i = 0; i < 3; i++){
                aux.nota[i] = notas(lp1,TAM,&aux,&m);
                if(aux.nota[i] == -1){
                    printf("Aluno nao encontrado\n");
                    break;
                } else{
                     printf("Nota %d = %.1f",i+1,aux.nota[i]);
                m++;
                }
            }
            break;
        }


    }while(opcao != 6);
    return 0;
}