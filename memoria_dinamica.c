#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
typedef struct aluno{
	char nome[25];
	float notas[3];
	float media;
}Aluno;


void limpar_buffer_stdin() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
        // Apenas consome os caracteres.
    }
}


void Cadastrar_Aluno(int tam){
	Aluno *ptr;
	FILE *arq;
	//Cadastrar Aluno com Nome, Nota e Media
	
	ptr = malloc(sizeof(Aluno) * tam);
	for(int i = 0; i < tam; i++){
		limpar_buffer_stdin();
		printf("\nInsira o nome: ");
		fgets((ptr + i)->nome,sizeof((ptr + i)->nome),stdin);
		float soma = 0;
		for (int j = 0; j < 3; j++){
			printf("Insira a nota da prova %d: ",j + 1);
			scanf("%f",&(ptr + i)->notas[j]);
			soma += (ptr + i)->notas[j];
    	}
    	(ptr + i)->media = soma / 3;
    	
    	// Salvar as Informações do Aluno em um Arquivo
    	arq = fopen("Alunos.dat","ab");
		fwrite((ptr + i),sizeof(Aluno),1,arq);
		fclose(arq);
}	
}


void Listar_Aluno(){
	Aluno *reg;
	FILE *ftp;
	int cont = 0;
	reg = malloc(sizeof(Aluno));
	ftp = fopen("Alunos.dat","rb");
	for(;;){
		fread(reg,sizeof(Aluno),1,ftp);
		if (feof(ftp)) break;
		printf("\nAluno %d\n",cont);
		printf("\nNome: %s",reg->nome);
		printf("Media: %.1f",reg->media);
		cont++;
	}
}

void Alterar_Nota(char nome[]){
	Aluno *t;
	char opcao;
	t = malloc(sizeof(Aluno));
	FILE *ptr;
	ptr = fopen("Alunos.dat","r+b");
	for(;;){
		fread(t,sizeof(Aluno),1,ptr);
		if(feof(ptr)) break;
		if (strcmp(nome,t->nome) == 0){
			float soma = 0;
			for(int i = 0; i < 3; i++){
				printf("Nota %d: %.1f\n",i + 1, t->notas[i]);
				limpar_buffer_stdin();
				printf("Deseja alterar esta nota (s / n): ");
				scanf("%c",&opcao);
				limpar_buffer_stdin();
				if (opcao == 's'){
					printf("Digite a nova nota: ");
					scanf("%f",&t->notas[i]);
					soma += t->notas[i];
				}
				else
				soma += t->notas[i];
			}
			t->media = soma / 3;
			fseek(ptr,(long) -sizeof(Aluno),SEEK_CUR);
			fwrite(t,sizeof(Aluno),1,ptr);
			fclose(ptr);
			return;
		}
		
	}
	
}

void Ordenar_por_Media(){
	int cont = 0;
	Aluno p;
	FILE *arq = fopen("Alunos.dat","rb");
	fseek(arq, 0, SEEK_END);
	long int tamanho_arquivo = ftell(arq);
	int tam_alunos = tamanho_arquivo / sizeof(Aluno);
	Aluno aux[tam_alunos];
	for(;;){
		fread(&p,sizeof(Aluno),1,arq);
		if(feof(arq)) break;
		aux.media[cont] = p.media;
		aux.nome[cont] = p.nome;
		for(int i = 0; i < 3; i++)
		aux[cont].notas[i] = NULL;
		
		cont++;		
	}
	
}
int main(int argc, char *argv[]) {
Aluno p;
int tam, opcao;
char nome[25];
do{
	system("cls");
	printf("1 - Cadastar Aluno\n");
	printf("2 - Listar Alunos\n");
	printf("3 - Alterar Nota de um Aluno\n");
	printf("4 - Sair do Programa\n");
	printf(">>> Escolha uma opcao: ");
	scanf("%d",&opcao);
	limpar_buffer_stdin();
	switch (opcao){
		case 1: 
		printf("Insira a quantidade de alunos: ");
		scanf("%d",&tam);
		limpar_buffer_stdin();
		Cadastrar_Aluno(tam);
			break;
			case 2: Listar_Aluno();
				break;
				case 3:
					printf("Digite o nome: ");
					fgets(nome,sizeof(nome),stdin);
					Alterar_Nota(nome);
					break;
					case 4:
						printf("Encerrando do programa!\n");
						break;
				
	}
	
	system("pause");
	
} while(opcao != 4);

	
	return 0;
}



 //ptr = (int *) malloc(sizeof(int));
	//if (ptr == NULL) exit(1);
	//*ptr = 50;
	//printf("%d",*ptr);
	
	
	//	int *ptr, tam;
//	printf("Insira o tamanho do vetor que desejas: ");
//	scanf("%d",&tam);
//	srand(time(NULL));
//	ptr = malloc(sizeof(int) * tam);
//	for (int i = 0; i < tam; i++)
//		*(ptr + i) = rand() % 100;
//	
//	for (int i = 0; i < tam; i++)
//		printf("%d ",*(ptr + i));
