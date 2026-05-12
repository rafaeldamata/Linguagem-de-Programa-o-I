#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct funcionario{
	char nome[25];
	char sexo;
	char cpf[13];
	float salario;
}funcionario;

void cadastrar_pessoa(funcionario t[], int tam,int *quant){
	if (*quant < tam){
		printf("Insira o nome: ");
		fgets(t[*quant].nome,25,stdin);
		printf("Insira o sexo (m/f): ");
		scanf("%c",&t[*quant].sexo);
		getchar();
		printf("Insira o cpf: ");
		scanf("%s",t[*quant].cpf);
		fflush(stdin);
		printf("Insira o salario: ");
		scanf("%f",&t[*quant].salario);
		(*quant)++;
		return;
		
	} 
	else{
		printf("Vetor de lista de funcionarios cheio!\n");
		return;
	}
}

void listar_funcionarios(funcionario t[], int *quant){
	for(int i = 0; i < *quant; i++){
		printf("Funcionario: %s",t[i].nome);
		printf("Sexo: %c\n",t[i].sexo);
		printf("Cpf: %s\n",t[i].cpf);
		printf("Salario: %.2f\n",t[i].salario);
		system("PAUSE");
		
	}
}


void salvar_arquivo(funcionario t[], int *quant){
	FILE *arq = fopen("listabin.txt","wb");
	if (arq == NULL) exit(1);
		fwrite(t,sizeof(funcionario),*quant,arq);
			fclose(arq);
			return;
}

void ler_arquivo(funcionario t[],int *quant){
		FILE *arq = fopen("listabin.txt","rb");
	if (arq == NULL) exit(1);
		fread(t,sizeof(funcionario),*quant,arq);
			fclose(arq);
			return;
}
int main(int argc, char *argv[]) {
	int TAM = 3;
	funcionario lista[TAM];
	int quant = 0;
	int op;
	FILE *arq = fopen("lista.txt","w");
	if (arq == NULL) exit(1);
	do{
		printf("==============	EMPRESA XYZ	===================\n\n");
		printf("		1. Cadastrar funcionario\n");
		printf("		2. Listar funcionarios\n");
		printf("		3. Salvar num arquivo binario\n");
		printf("		4. Ler arquivo binario\n");
		printf("		5. Encerrar programa\n");
		printf("		Escolha uma opcao: ");
		scanf("%d",&op);
		getchar();
		switch(op){
			case 1: cadastrar_pessoa(lista,TAM,&quant);
			break;
			case 2: listar_funcionarios(lista,&quant);
			break;
			case 3:	salvar_arquivo(lista,&quant);
				break;
				case 4: ler_arquivo(lista,&quant);
					break;
					case 5:
						printf("Encerrando!\n");
						break;
			default:
			 printf("Opcao invalida! Tente novamente!\n");
			break;
			
		}
		system("cls");	
	}while (op != 5);
	return 0;
}
