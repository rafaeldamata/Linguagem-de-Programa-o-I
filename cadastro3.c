#include <stdio.h>
#include <string.h>
#include <stdlib.h>
typedef struct login{
char nome[20];
char senha[10];
}Login;

void Salvar_login(Login *t){
FILE *arq = fopen("cadastro2.dat","ab");
if (arq){
    fwrite(t,sizeof(Login),1,arq);
    fclose(arq);
}
else{
    printf("Erro ao abrir arquivo!\n");
}
}

void Alterar_Login(Login *t){
    char nome[20];
    printf("Digite o nome: ");
    fgets(nome,sizeof(nome),stdin);
    getchar();
    FILE *ptr = fopen("cadastro2.dat","r+b");
    if (ptr){
    for(;;){
        fread(t,sizeof(Login),1,ptr);
        if (feof(ptr)) break;
        if (strcmp(t->nome,nome) == 0){
            printf("Senha antiga: %s",t->senha);
            printf("Digite a nova senha: ");
            fgets(t->senha,sizeof(t->senha),stdin);
            fseek(ptr,(long) -sizeof(Login),SEEK_CUR);
            fwrite(t,sizeof(Login),1,ptr);
            fclose(ptr);
            return;
        }

    }
    }
    fclose(ptr);
}
int main(){
int op;
Login reg;
do{
	system("cls");
	printf("------------------------	Facebook	----------------------------\n\n");
    printf("1. Cadastrar novo login\n");
    printf("2. Alterar senha\n");
    printf("3. Encerrar programa\n");
    printf("Escolha uma opcao: ");
    scanf("%d",&op);
    fflush(stdin);
    switch (op){
case 1:
    getchar();
    printf("Digite o nome: ");
    fgets(reg.nome, sizeof(reg.nome), stdin);
    printf("Digite a senha: ");
    fgets(reg.senha, sizeof(reg.senha), stdin);
    getchar();
    Salvar_login(&reg);
    break;
case 2:
    Alterar_Login(&reg);
    break;
case 3:
	printf("\nEncerrando programa\n");
    break;
default:
    break;
    }
    system("pause");
} while (op != 3);
return 0;
}

