#include <stdio.h>

int main(){
    int Casos, NqtdSorteios, maiorOcorrencia = 0, encontrou = 0;
    int i, j;

    scanf("%d %d", &Casos, &NqtdSorteios);
    int sorteio[NqtdSorteios][6], ocorrencia[61] = {0};

    for(i = 0; i < NqtdSorteios; i++){
        for(j = 0; j < 6; j++){
            scanf("%d", &sorteio[i][j]);

            ocorrencia[sorteio[i][j]]++;

            if(maiorOcorrencia < ocorrencia[sorteio[i][j]]){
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