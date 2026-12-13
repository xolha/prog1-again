#include <stdio.h>

/*
    1) fazer a leitura do sorteio
    2) contar a ocorrencia daquela unidade de sorteio em especifico e 
    ver se ela é a maior ocorrencia
    3) fazer o caso 0 q é so´printar as maiores ocorrencias
    4) caso 1 mesma coisa, porem printar as linhas que contem aquela ocorrencia 
*/

int main(){
    int Casos, NqtdSorteios, i, j, encontrou = 0;

    scanf("%d %d", &Casos, &NqtdSorteios);

    int ocorrencia[61] = {0}, maiorOcorrencia = 0, sorteio[NqtdSorteios][6];
    
    for(i = 0; i < NqtdSorteios; i++){
        for(j = 0; j < 6; j++){
            scanf("%d", &sorteio[i][j]);

            
            ocorrencia[sorteio[i][j]]++;

            if(ocorrencia[sorteio[i][j]] > maiorOcorrencia){
                maiorOcorrencia = ocorrencia[sorteio[i][j]];
            }
        }
    }

    if(Casos == 0){
        for(i = 0; i < 61; i++){
            if(ocorrencia[i] > 0){
                printf("%d %d\n", i, ocorrencia[i]);
            }
        }
    } else if(Casos == 1){
         for(i = 0; i < 61; i++){
            if(ocorrencia[i] > 0){
                printf("%d %d\n", i, ocorrencia[i]);
            }
        }

        for(i = 0; i < NqtdSorteios; i++){
            encontrou = 0;

            for(j = 0; j < 6; j++){
                if(ocorrencia[sorteio[i][j]] == maiorOcorrencia){
                    encontrou = 1;
                }
            }

            if(encontrou){
                for(j = 0; j < 6; j++){
                    printf("%d ", sorteio[i][j]);
                }
                printf("\n");
            }
        }
    }

    return 0;
}