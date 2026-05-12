#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define TAM 3
typedef struct funcionario{
    char nome[25];
    int idade;
    char cargo[18];
    char cpf[12];
    float salario;
    char sexo;
}funcionario;
void cadastrar(funcionario t[],int tam){
    for( int i = 0; i < tam ; i++){
        getchar();
    printf("Insira o nome: ");
        fgets(t[i].nome,25,stdin);
        printf("Insira o cpf: ");
        getchar();
        scanf("%s",t[i].cpf);
        getchar();
        printf("Insira a idade: ");
        scanf("%d",&t[i].idade);
        getchar();
        printf("Insira o cargo: ");
        fgets(t[i].cargo,18,stdin);
        getchar();
        printf("Insira o salario: ");
        scanf("%f",&t[i].salario);
        printf("Insira o sexo (m/f): ");
        scanf("%c",&t[i].sexo);
        getchar();
        }
    
}
void listar(funcionario t[], int tam){
    for(int i = 0; i < tam ; i++){
        printf("Nome: %s    |",t[i].nome);
        printf(" Idade: %d  |",t[i].idade);
        printf("Sexo: %c    |",t[i].sexo);
        printf("Cpf: %s     |",t[i].cpf);
        printf("Salario: %.2f   |\n\n",t[i].salario);
        getchar();
        system("PAUSE");
        system("cls");
    }
}
int Listar_Cargo(int *ptr){
    (*ptr)++;
    return *ptr;

    }


int main(){
    int opcao;
    funcionario Funcionario[TAM];
    do{
    printf("-----------     Sistema da Empresa      -------------\n\n\n");
    printf("1.  Cadastrar funcionario\n");
    printf("2.  Listar os dados dos funcionarios\n");
    printf("3.  Cargos dos funcionarios\n");
    printf("4.  Retornar dados de um funcionario\n");
    printf("5.  Sair\n\n");
    printf("Escolha uma opcao: ");
    scanf("%d",&opcao);
    switch(opcao){
        case 1:
        cadastrar(Funcionario, TAM);
        break;
        case 2:
        listar(Funcionario, TAM);
        break;
        case 3:
        for(int i = 0; i < TAM; i++){
            printf("Funcionario: %s",Funcionario[i].nome);
            printf("Cargo: %s\n\n",Funcionario[i].cargo);
        }
        break;
        case 5:
        printf("Saindo\n");
        break;
    }
    fflush(stdin);
}while(opcao != 5);
    return 0;
}