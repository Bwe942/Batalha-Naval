#include <stdio.h>
#define TAM 10
#define CONE 5
#define CRUZ 5
#define OCTAEDRO 5
 
int main (){
    //matriz das habilidades
    int cone[CONE][CONE];
    int cruz[CRUZ][CRUZ];
    int octa[OCTAEDRO][OCTAEDRO];
        char linha[TAM]= {'A','B','C','D','E','F','G','H','I','J'}; // definindo as colunas
            int Tabuleiro[TAM][TAM]; // definindo a matriz
//preencher a matriz com 0 
    for(int i=0; i<TAM ;i++)
        for(int j=0; j<TAM ;j++)
            Tabuleiro[i][j]= 0;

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
    //posicao das habilidades no tabuleiro 
    int LinhaCONE = 0, ColunaCone = 0;   // Cone no canto superior esquerdo
    int LinhaCRUZ = 0, ColunaCRUZ = 5;   // Cruz no superior direito
    int LinhaOCTA = 5, ColunaOcta = 5;   // Octaedro embaixo à direita


    //habilidade cone
    int centro = CONE/2; // centro do cone

    for(int i= 0; i < CONE; i++)
        for(int j=0;j < CONE; j++)
            cone[i][j]=0;

    for(int i= 0; i < CONE; i++){
        int inicio = centro-i;
        int fim = centro+i;
        if(inicio<0) inicio=0;
        if(fim>=CONE) fim=CONE-1;
        for(int j=inicio;j<=fim;j++)
            cone[i][j]=1;
    }
    // aplicar cone no tabuleiro
    for(int i=0;i<CONE;i++)
        for(int j=0;j<CONE;j++)
            if(cone[i][j]==1)
                Tabuleiro[LinhaCONE+i][ColunaCone+j]=5;

                    // habilidade CRUZ
    for(int i=0;i<CRUZ;i++)
        for(int j=0;j<CRUZ;j++)
            cruz[i][j]=0;

    for(int i=0;i<CRUZ;i++){
        cruz[2][i]=1; // linha central
        cruz[i][2]=1; // coluna central
    }

    // aplicar cruz no tabuleiro
    for(int i=0;i<CRUZ;i++)
        for(int j=0;j<CRUZ;j++)
            if(cruz[i][j]==1) // linha
                Tabuleiro[LinhaCRUZ+i][ColunaCRUZ+j]=5;// coluna

    //habilidade OCTAEDRO 
    for(int i=0;i<OCTAEDRO;i++)
        for(int j=0;j<OCTAEDRO;j++)
            octa[i][j]=0;

    int centroO=OCTAEDRO/2; //centro
    for(int i= 0; i < OCTAEDRO ;i++){
        int di = i <= centroO ? centroO -i : i- centroO; //vereficando condiçao (ficou grande nao sei simplificar)
        int inicio = di;
        int fim=OCTAEDRO - 1 - di;
        for(int j=inicio;j<=fim;j++)//fim da linha / coluna
            octa[i][j]=1; 
    }

    // aplicar octaedro no tabuleiro
    for(int i=0;i<OCTAEDRO;i++)
        for(int j=0;j<OCTAEDRO;j++)
            if(octa[i][j]==1)
                Tabuleiro[LinhaOCTA+i][ColunaOcta+j]=5;

    //imprimir tabuleiro
       printf("  ");
    for(int i=0;i<TAM;i++) printf(" %c",linha[i]);
    printf("\n");

    for(int i=0;i<TAM;i++){
        printf("%2d ",i+1);
        for(int j=0;j<TAM;j++)
            printf("%d ",Tabuleiro[i][j]);
        printf("\n");
    }

    return 0;
}
