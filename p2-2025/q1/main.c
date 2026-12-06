#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
    char palavras[100][101], palavraAtual[101];

    int i, l, flag, qtdListaPalavras, qtdListaFrases, j, qtdPalavra = 0;
    int qtdPalavras[100], totalPalavras[100];

    scanf("%d %d", &flag, &qtdListaPalavras);

    for(i = 0; i < qtdListaPalavras; i++){
        scanf("%100s", palavras[i]);

        for(j = 0; palavras[i][j] != '\0'; j++){
            palavras[i][j] = tolower((unsigned char)palavras[i][j]);
        }

        totalPalavras[i] = 0;
    }

    scanf("%d", &qtdListaFrases);

    for(l = 0; l < qtdListaFrases; l++){
        
        for(i = 0; i < qtdListaPalavras; i++){
            qtdPalavras[i] = 0;
        }

        scanf("%100s", palavraAtual);

        while(strcmp(palavraAtual, ".") != 0){
            for(j = 0; palavraAtual[j] != '\0'; j++){
                palavraAtual[j] = tolower((unsigned char)palavraAtual[j]);
            }

            for(i = 0; i < qtdListaPalavras; i++){
            
                if(strcmp(palavraAtual, palavras[i]) == 0){
                    qtdPalavras[i]++;
                    totalPalavras[i]++;
                }
            }

            scanf("%100s", palavraAtual);
        }

            for(i = 0; i < qtdListaPalavras; i++){
                printf("%d ", qtdPalavras[i]);
            }

        printf("\n");
    }

     if(flag == 1){

        int maior = 0;
        int posicaoMaior = 0;

        for(i = 0; i < qtdListaPalavras; i++){

            if(totalPalavras[i] > maior){
                maior = totalPalavras[i];
                posicaoMaior = i;
            }
        }

        printf("%s\n", palavras[posicaoMaior]);
    }


    return 0;
}