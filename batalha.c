#include <stdio.h>

int main (){
char linha[10]= {'A','B','C','D','E','F','G','H','I','J'}; // definindo as colunas
int Tabuleiro[10][10]; // definindo a matriz
//preencher a matriz com 0 
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            Tabuleiro[i][j] = 0;
        }
        
    }

    //colocando o  navio vertical (tamanho 3)
    for (int i = 2; i < 5 ; i++) {           // começa na linha 3 (indice 2)
        Tabuleiro[i][5] = 3;         // coluna F (indice 5)
    }

    //colocando navio horizontal (tamanho 4)
    for (int j = 1; j < 5; j++) { // começa na coluna B indice 1
        Tabuleiro[7][j] = 3;          // linha 8 indice 7
    }

    //imprimir tabuleiro
    printf("  ");
    for (int i = 0; i < 10; i++) {
    printf(" %c", linha[i]); // numerando as linhas
    };
    printf("\n");
    for (int j = 0; j < 10; j++)
    {
    printf ("%2d ", j + 1); //alinhado os numeros com as linhas 
    for (int k = 0; k < 10; k++){
        printf("%d ", Tabuleiro[j][k]);
    }
    printf("\n");
    }
    
    printf("\n"); // pular pra próxima linha

    return 0;
}
