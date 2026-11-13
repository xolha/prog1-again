#include <stdio.h>
#include <string.h>

int main(){
    char sequencia[25], bilhete[105];
    int n, i, j, maiorOcorrencias = 0, bilheteSuspeito, tamSequencia;

    scanf("%24s", sequencia);
    scanf("%d", &n);

    tamSequencia = strlen(sequencia);

    for(i = 1; i <= n; i++){
        scanf("%104s", bilhete);

        int tamBilhete = strlen(bilhete), ocorrencia = 0;

        if(tamBilhete >= tamSequencia){
            for(j = 0; j <= tamBilhete - tamSequencia; j++){
                if(strncmp(&bilhete[j], sequencia, tamSequencia) == 0){
                    ocorrencia++;
                }
            }
        }

        printf("Bilhete %d: %d\n", i, ocorrencia);

        if(ocorrencia > maiorOcorrencias){
            maiorOcorrencias = ocorrencia;
            bilheteSuspeito = i;
        }
    }

    if(maiorOcorrencias > 0){
        printf("Bilhete mais suspeito: %d\n", bilheteSuspeito);
    } else {
        printf("Nenhuma cola encontrada!\n");
    }

    return 0;
}