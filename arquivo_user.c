#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct usuario{
	char login[20];
	char senha[10];
}Usuario;
int main(int argc, char *argv[]) {
	Usuario reg;
	char login[20];
	printf("\nDigite o login: ");
	fgets(login,sizeof(login),stdin);
	login[strcspn(login, "\n")] = 0;
	FILE *arq = fopen("arquivo.dat","r+b");
	printf("\nEncontrar Usuario\n");
	for(;;){
		fread(&reg,sizeof(Usuario),1,arq);
		if(feof(arq)) break;
		if(strcmp(reg.login,login) == 0){
			printf("\nSucesso na leitura\n");
		}
	}
	fclose(arq);

	return 0;
	
}
//while(fread(&reg,sizeof(Usuario),1,ptr) == 1){
//		printf("Ola %s, sua senha: ",reg.login);
//		fflush(stdin);
//		printf("%s",reg.senha);
//	}
//	fclose(ptr);
//	printf("Digite o login: ");
//	fgets(reg.login,20,stdin);
//	fflush(stdin);
//	printf("Digite a senha: ");
//	fgets(reg.senha,20,stdin);
//	FILE *arq = fopen("arquivo.dat","a+b");
//	fwrite(&reg,sizeof(Usuario),1,arq);
//	fclose(arq);
//	printf("\nArquivo gravado com sucesso\n");
