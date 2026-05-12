#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
typedef struct produto{
	char nome[25];
	int id;
	float preco;
	int quantidade;
}Produto;
void Cadastrar_Produto(Produto *reg){
	FILE *arq = fopen("produto2.dat","ab");
	printf("\nDigite o nome do prodto: ");
	fgets(reg->nome,sizeof(reg->nome),stdin);
	printf("\nDigite o id: ");
	scanf("%d",&reg->id);
	printf("\nDigite o preco: ");
	scanf("%f",&reg->preco);
	printf("\nDigite a quantidade em estoque: ");
	scanf("%d",&reg->quantidade);
	if (arq){
		fwrite(reg,sizeof(Produto),1,arq);
		fclose(arq);
		return;
	}
	else{
		printf("Erro ao abrir arquivo!\n");
		return;
	}
}
int Listar_Produto(Produto *reg, int *id){
	FILE *ptr = fopen("produto2.dat","rb");
	for(;;){
		fread(reg,sizeof(Produto),1,ptr);
		if (feof(ptr)) break;
		if (*id == reg->id){
			printf("Nome: %s",reg->nome);
			printf("ID: %d\n",reg->id);
			printf("Preco: %.2f\n",reg->preco);
			printf("Quantidade em estoque: %d\n",reg->quantidade);
			fclose(ptr);
			return 1;
		}
	}
	printf("Produto nao cadastrado.\n");
	fclose(ptr);
	return -1;
}
void Comprar_Produto(Produto *reg, int *id){
	getchar();
	char opcao;
	int quant;
	FILE *ftp = fopen("produto2.dat","r+b");
	printf("\nDeseja comprar esse produto (s / n): ");
	scanf("%c",&opcao);
	if (opcao == 's'){
		printf("Deseja comprar qual quantidade do produto: ");
		scanf("%d",&quant);
		for(;;){
			fread(reg,sizeof(Produto),1,ftp);
			if (feof(ftp)) break;
			if (*id == reg->id){
				if (quant <= reg->quantidade){
					reg->quantidade = reg->quantidade - quant;
					fseek(ftp,(long) -sizeof(Produto),SEEK_CUR);
					fwrite(reg,sizeof(Produto),1,ftp);
					fclose(ftp);
					printf("Compra realizada!\n");
					return;
				}
				else{
					printf("Quantidade do produto inexistente no estoque.\n");
					fclose(ftp);
					return;
				}
			}
		}
	}
	else fclose(ftp); return;
}
int main(int argc, char *argv[]) {
	Produto p;
	int op;
	int id;
	int encontrou;
	do{
		system("cls");
		printf("----------------------------------\n");
		printf("      Mercadinho dois irmaos\n");
		printf("----------------------------------\n");
		printf("1. Cadastrar produto\n");
		printf("2. Comprar produto\n");
		printf("3. Encerrar programa\n");
		printf("\n>>> Escolha uma opcao: ");
		scanf("%d",&op);
		fflush(stdin);
		switch(op){
			case 1: Cadastrar_Produto(&p);
				break;
				case 2:
				printf("\nDigite o id do produto: ");
				scanf("%d",&id);
				 encontrou = Listar_Produto(&p, &id);
				 if (encontrou == 1){
				 	Comprar_Produto(&p, &id);
				 }
					break;
					case 3:
						break;
						case 4:
							break;
							default:
								break;
			
			
		}
		system("pause");
	} while(op != 3);
	return 0;
}
