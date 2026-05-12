#include <stdio.h>
#incluse <string.h>
typedef struct cadastro{
char login[20];
char senha[10];
}Cadastro;

void Cadastrar_Usuario(Cadastro *reg){
FILE *ptr = fopen("Cadastro.txt","ab");
fflush(stdin);
printf("Digite o login: ");
fgets(reg->login,sizeof(reg->login),stdin);
fflush(stdin);
printf("Digite a senha: ");
fgets(reg->senha,sizeof(reg->senha),stdin);
if (ptr){
fwrite(reg,sizeof(Cadastro),1,ptr);
fclose(ptr);
}
else{
    printf("Erro ao abrir arquivo.\n");
}
}
 void Alterar_Senha(Cadastro *reg){
 char login[20];
 printf("Digite o login: ");
 fgets(login,sizeof(login),stdin);
 fflush(stdin);
 FILE *arq = fopen("Cadastro,txt","r+b");
 for(;;){
fread(reg,sizeof(Cadastro),1,arq);
if(feof(arq)){ break;}
if(strcmp(login,reg->login) == 0){
    printf("Senha: %s",reg->senha);
    printf("Digite a nova senha: ");
    fgets(reg->senha,sizeof(reg->senha),stdin); fflush(stdin);
    fseek(arq,-sizeof(Cadastro),SEEK_CUR);
    fwrite(reg,sizeof(Cadastro),1,arq);
    break;
}
}
fclose(arq);
 }
int main(){
    int op;
    Cadastro reg;
    do{
            printf("--------------------------\n");
    printf("\nFaceebok\n");
    printf("1. Cadastrar novo usuario\n");
    printf("2. Alterar senha do usuario\n");
    printf("3. Encerrar programa\n");
    printf("Escolha uma opcao: ");
    scanf("%d",&op);
    getchar();
    switch (op){
    case 1: Cadastrar_Usuario(&reg);
        break;
    case 2: Alterar_Senha(&reg);
        break;
    case 3:
        printf("Encerrando!\n");
        break;
    default:
        printf("Opcao invalida!\n");
        break;
    }
    }while(op != 3);
return 0;
}
