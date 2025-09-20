#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#define NUM_PALAVRAS 50
#define TAMANHO_PALAVRA 20
#define QUANTIDADE_TREINO 5

const char *palavras[NUM_PALAVRAS] = {
    "amor", "cadeira", "livro", "computador", "janela", "sol", "brinquedo", "cachorro", 
    "bicicleta", "arco-iris", "universo", "floresta", "mesa", "gato", "caminhao", "escola", 
    "praia", "lua", "flor", "ocasiao", "melancia", "laranja", "girassol", "relogio", 
    "abacaxi", "tigre", "foca", "aviao", "cidade", "futuro", "prazer", "estrada", "chave", 
    "bonito", "segredo", "solitario", "montanha", "paz", "relacionamento", "sabao", 
    "dinheiro", "imagem", "contabilidade", "duvida", "simpatia", "sorriso", "coragem", 
    "noite", "tarefa", "universitario"
};

void gerar_palavra_aleatoria(char *palavra) {
    int index = rand() % NUM_PALAVRAS;
    strcpy(palavra, palavras[index]);
}

// Função para posicionar o cursor (linha, coluna)
void gotoxy(int linha, int coluna) {
    printf("\033[%d;%dH", linha, coluna);
}

int main() {
    char palavras_treino[QUANTIDADE_TREINO][TAMANHO_PALAVRA];
    char digitado[QUANTIDADE_TREINO][TAMANHO_PALAVRA];
    int i;

    srand(time(NULL));

    while (1) {
        system("cls || clear");
		printf(" ----- Type Practice -----\n\n");


        for (i = 0; i < QUANTIDADE_TREINO; i++) {
            gerar_palavra_aleatoria(palavras_treino[i]);
//            gotoxy(4, (30 - (int)(strlen(palavras_treino[i]) / 2)));
            printf("%s ", palavras_treino[i]);
        }
        printf("\n");

        for (i = 0; i < QUANTIDADE_TREINO; i++) {
//            gotoxy(4, (30 - (int)(strlen(palavras_treino[i]) / 2)));
            scanf("%s", digitado[i]);
        }

        int acertou = 1;
        for (i = 0; i < QUANTIDADE_TREINO; i++) {
            if (strcmp(palavras_treino[i], digitado[i]) != 0) {
                acertou = 0;
                break;
            }
        }

        system("cls || clear");
    }

    return 0;
}