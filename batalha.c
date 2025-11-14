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
    // navios diagonal tamanho 3 
    for (int k = 3, l = 3; k > 0 && l > 0; k--,l--) // começa linha 4 indice 3 e sobe ate linha 2  indice 1
    {
       Tabuleiro[l][k] = 3;
    }
    // navios diagonal tamanho 3 
    for (int m = 9, n = 9; m > 6 && n > 6; m--,n--) // começa na linha 10 indice 9 e sobe ate linha 8 indice 7 
    {
       Tabuleiro[m][n] = 3;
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
