#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#define TAM 3


typedef struct caixa{
    int fila[10];
    int disp;
}Caixa;


void iniciar_caixa(Caixa t[], int tam){
    for(int i = 0; i < tam; i++){
        t[i].disp = 0;
        for(int j = 0; j < 10; j++){
            t[i].fila[j] = 0;
        }
    }
}


void cadastrar (int *produtos, Caixa t[]){
    int opcao;
    printf("\nEscolha o caixa (0, 1 ou 2): ");
    scanf("%d",&opcao);
    if (opcao == 2 && *produtos > 15){
        printf("\nAtencao, O caixa 2 permite ate 15 produtos!\n");
        return;
    }
    if (t[opcao].disp < 10){
        t[opcao].fila[t[opcao].disp] = *produtos;
        t[opcao].disp ++;
        return;
    } else {
        printf("\nO caixa %d esta cheio!\n",opcao);
        return;
    }
}

void Maior_Quantidade(Caixa t[],int opcao_caixa){
    int maior;
    int pos;
        maior = t[opcao_caixa].fila[0];
        
        if (maior == 0){
        printf("\nO caixa esta vazio!\n");
        return;
        }

        for(int i = 1; i < 10; i++){
            if (t[opcao_caixa].fila[i] > maior){
                maior = t[opcao_caixa].fila[i];
                pos = i;
            }
        
    }    
    printf("O cliente %d tem a maior quantidade de produtos no caixa %d com %d produtos.",pos,opcao_caixa,t[opcao_caixa].fila[pos]);
}

void emergencia(Caixa t[]){
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 10; j++){
            if (t[i].fila[j] < 15 && t[2].disp < 10){
                t[2].fila[t[2].disp] = t[i].fila[j];
                t[2].disp++;
                t[i].fila[j] = 0; 
            }
        }

    }
}

void ordenar(Caixa t[]){
    int aux;
    for(int i = 0; i < t[2].disp; i++){
        for(int j = i+1; j < t[2].disp; j++){
            if (t[2].fila[i] < t[2].fila[j]){
            aux = t[2].fila[j];
            t[2].fila[j] = t[2].fila[i];
            t[2].fila[i] = aux;
            }
        }
    }
}


void imprimir_caixa2(Caixa t[]){
    for(int i = 0; i < t[2].disp; i++){
        printf("%d  ",t[2].fila[i]);
    }
}


void Visualizar_Caixa(Caixa c[], int opcao){
    
    if (c[opcao].fila[0] == 0){
        printf("\nO caixa %d esta vazio!\n",opcao);
        return;
    }

    printf("Posicao         Quantidade de Produtos\n\n");
    for(int i = 0; i < c[opcao].disp; i++){
        printf("  %d                %d\n", i+1, c[opcao].fila[i]);
    }

}
int main(){
    int op;
    Caixa caixa[TAM];
    iniciar_caixa(caixa, TAM);
    do{
    sleep(5);
    system("clear || cls");
    printf("\n-------------   Mercadinho Boi Bom   -----------------\n\n");
    printf("1. Cadastrar cliente\n");
    printf("2. Cliente com maior quantidade de produtos\n");
    printf("3. Emergência\n");
    printf("4. Visualizar Fila do Caixa\n");
    printf("5. Encerrar programa\n\n");
    printf(">>> Escolha a opcao: ");
    scanf("%d",&op);
    switch (op){
        case 1:
        int n;
        printf("Digite a quantidade de produtos: ");
        scanf("%d",&n);
        cadastrar (&n, caixa);
        break;
        case 2:
        int opcao_caixa;
        do{
        printf("\n Qual caixa voce deseja ver o cliente com a maior quantidade de produtos (0, 1 e 2): ");
        scanf("%d",&opcao_caixa);
        } while (opcao_caixa < 0 || opcao_caixa > 2);
        Maior_Quantidade (caixa,opcao_caixa);
        break;
        case 3:
        emergencia(caixa);
        ordenar(caixa);
        imprimir_caixa2(caixa);
        break;
        case 4:
        int opcao;
        do{
        printf("\nQual caixa (0, 1 e 2) voce deseja visualizar a fila: ");
        scanf("%d",&opcao);
        } while (opcao < 0 || opcao > 2);

        Visualizar_Caixa(caixa,opcao);
        break;
        case 5:
        printf("Encerrando programa!\n");
        break;
        default:
        printf("Opcao invalida! Tente novamente!\n");
        break;
    }

} while (op != 5);

    return 0;
}