#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct filme{
    char titulo[100]; // Titulo do filme
    char resumo[250]; // Resumo do filme
    float soma_notas; // Soma das notas recebidas
    int numavaliadores; // Numero de avaliacoes
    int numcomentarios; // Numero de comentarios
    float media; // Media das notas recebidas
}Filme;

typedef struct login{
    char nome[20]; // nome do usuario
    char senha[10]; // senha do usuario
}Login;

typedef struct avaliacoes{
    char titulo[100];
    char nome[20];
    int avaliacao;
    char comentario[80];
}Avaliacoes; 

void Exibir_Titulo_Site(){
	 printf("\n\n");

        // ====================================================================
        // TÍTULO E CABEÇALHO (80 COLUNAS)
        // ====================================================================
        printf("				   ================================================================================\n");
        printf("				   ||                          C I N E N O T E                                   ||\n");
        printf("				   ||               Sistema de Avaliacao e Ranking de Filmes                     ||\n");
        printf("				   ================================================================================\n\n");

}

void Cadastrar_Usuario(Login *reg){
	system("clear");
	Exibir_Titulo_Site();
	FILE *arq = fopen("Usuarios.dat","ab");
	printf("                                 				-- C A D A S T R O --\n");
    printf("                                 				--------------------- \n\n");
    printf("                              				>>> Insira o Nome do Usuario: ");
    fgets(reg->nome,sizeof(reg->nome),stdin);
    printf("\n                              				>>> Insira a Senha do Usuario: ");
    fgets(reg->senha,sizeof(reg->senha),stdin);
    if(arq){
    	fwrite(reg,sizeof(Login),1,arq);
    	fclose(arq);
    	 printf("\n                              				 Login do Usuario Cadastrado com Sucesso!\n\n");
    	 printf("								");
    	 system("pause");
	}
}

void Atualizar_Catalogo(Filme *f){
	system("clear");
	Exibir_Titulo_Site();
	FILE *ptr = fopen("Catalogo.dat","ab");
	printf("                                 				-- C A T A L O G O --\n");
    printf("                                 				--------------------- \n\n");
    printf("                              				>>> Insira o Titulo do Filme: ");
    fgets(f->titulo,sizeof(f->titulo),stdin);
    printf("\n                              				>>> Insira o Resumo do Filme: ");
    fgets(f->resumo,sizeof(f->resumo),stdin);
    f->numavaliadores = 0;
    f->numcomentarios = 0;
    f->soma_notas = 0;
    f->media = 0;
    if(ptr){
            if (ftell(ptr) == 20 * sizeof(Filme)) {
                printf("\n                              				Limite de Filmes Atingido (20)!\n");
                return;
            }
    	fwrite(f,sizeof(Filme),1,ptr);
    	fclose(ptr);
    	printf("\n\n                              				Filme Adicionado ao Catalogo com Sucesso!\n\n\n");
    	printf("                                              ");
		system("pause");	
		}
	
}

void Listar_Filmes(Filme *f){
	system("clear");
	FILE *ftp = fopen("Catalogo.dat","rb");
	if(ftp == NULL) exit(1);
	Exibir_Titulo_Site();
	printf("                                 				-- C A T A L O G O --\n");
    printf("                                 				--------------------- \n\n");
    printf("                                 			    >>> L i s t a   d e   F i l m e s / Pagina 1\n\n");
    for(;;){
    	fread(f,sizeof(Filme),1,ftp);
    	if (feof(ftp)) break;
    	if(ftell(ftp) == 9 * sizeof(Filme)) break;
    	printf("                                 				>> %s\n",f->titulo);
	}
	printf("                                                 ");
	system("pause");
	system("cls");
	fseek(ftp, 9 * sizeof(Filme),SEEK_SET);
	
	Exibir_Titulo_Site();
	 printf("                                 				>>> L i s t a   d e   F i l m e s / Pagina 2\n\n");
	 for(;;){
	 	fread(f,sizeof(Filme),1,ftp);
	 	if(feof(ftp)) break;
          printf("                                 				>> %s\n",f->titulo);
	 	
	 }
	printf("                                                   ");
	system("pause");
	fclose(ftp);
}

int main() {
    int opcao;
    Login reg;
    Filme filme;

    do {
        // Limpa a tela 
        system("clear");

        printf("\n\n");

        // ====================================================================
        // TÍTULO E CABEÇALHO (80 COLUNAS)
        // ====================================================================
        printf("				   ================================================================================\n");
        printf("				   ||                          C I N E N O T E                                   ||\n");
        printf("				   ||               Sistema de Avaliacao e Ranking de Filmes                     ||\n");
        printf("				   ================================================================================\n\n");

        // ====================================================================
        // OPÇÕES DO MENU CENTRALIZADAS (SEM CAIXA)
        // ====================================================================
        // Espaços adicionais para manter o alinhamento central
        printf("                                 				-- M E N U --\n");
        printf("                                 				--------------- \n\n");

        // As opções agora são listadas usando um marcador simples (>>), mantendo o alinhamento
        printf("                             				>> 1 - Cadastrar Login\n");
        printf("\n                             				>> 2 - Adicionar Filme ao Catalogo\n");
        printf("\n                             				>> 3 - Listar Filmes do Catalogo\n");
        printf("\n                             				>> 4 - Exibir Avaliacoes de um Filme\n");
        printf("\n                             				>> 5 - Ver Top 5 Melhores Filmes\n");
        printf("\n                             				>> 6 - Ver Top 5 Piores Filmes\n");
        printf("\n                             				>> 7 - Exibir Avaliacoes de 1 Usuario\n");
        printf("\n                             				>> 8 - Avaliar um Filme (requer login)\n");
        printf("\n                             				>> 9 - Sair do Sistema\n\n");

        // ====================================================================
        // ENTRADA DO USUÁRIO
        // ====================================================================
        printf("                              				>>> Escolha uma opcao e pressione ENTER: ");

        if (scanf("%d", &opcao) != 1) {
            // Limpa o buffer de entrada em caso de falha na leitura (caractere inválido)
            while (getchar() != '\n');
            opcao = -1; // Define como inválido para cair no default
        }


        // ====================================================================
        // AÇÕES (Simuladas)
        // ====================================================================
        printf("\n");

        switch(opcao) {
            case 1: printf("                              				 Opcao Escolhida: Cadastrar Login... (Opcao 1)\n");
            printf("\n\n                             			   [Pressione **ENTER** para continuar]");
            while (getchar() != '\n');
            getchar();
            Cadastrar_Usuario(&reg);
			 break;
            case 2: printf("                              				? Opcao Escolhida: Adicionar Filme ao Catalogo... (Opcao 2)\n"); 
			printf("\n\n                             			   [Pressione **ENTER** para continuar]");
            while (getchar() != '\n');
            getchar();
            Atualizar_Catalogo(&filme);
			break;
            case 3: printf("                              				? Exibindo O Catalogo de Filmes... (Opcao 3)\n");
			 printf("\n\n                             			   [Pressione **ENTER** para continuar]");
            while (getchar() != '\n');
            getchar();
            Listar_Filmes(&filme);
			 break;
            case 4: printf("                              				 Exibindo Top 5 Piores Filmes... (Função 4)\n"); break;
            case 5: printf("                              				 Exibindo avaliações do usuário... (Funcao 5)\n"); break;
            case 6: printf("                              				 Redirecionando para tela de avaliação... (Funcao 6)\n"); break;
            case 7: printf("                              				 Obrigado por usar o CINENOTE. Até a proxima!\n"); break;
            default: printf("                              				 Opcao **inválida**! Por favor, escolha um número de 1 a 9.\n");
        }

    } while (opcao != 9);

    return 0;
}