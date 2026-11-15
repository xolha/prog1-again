#include <stdio.h>

int main(){
    int qtdMatriz, i, j, k, l1, c1, l2, c2;

    scanf("%d", &qtdMatriz);

    for(i = 0; i < qtdMatriz; i++){
        scanf("%d %d", &c1, &l1);

        int vet1[l1][c1];

        for(j = 0; j < l1; j++){
            for(k = 0; k < c1; k++){
                scanf("%d", &vet1[j][k]);
            }
        }

        scanf("%d %d", &c2, &l2);

        int vet2[l2][c2];

        for(j = 0; j < l2; j++){
            for(k = 0; k < c2; k++){
                scanf("%d", &vet2[j][k]);
            }
        }

        int vet3[l1][c2], m;

        if(c1 != l2){
            printf("IMPOSSIVEL\n");
        } else {
            for(j = 0; j < l1; j++){
                for(k = 0; k < c2; k++){
                    int soma = 0; 

                    for(m = 0; m < c1; m++){
                        soma += vet1[j][m] * vet2[m][k];
                    }
                    vet3[j][k] = soma;
                }
            }

            for(j = 0; j < l1; j++){
                for(k = 0; k < c2; k++){
                    printf("%d", vet3[j][k]);

                    if(k < c2 - 1){
                        printf(" ");
                    }
                }
                printf("\n");
            }
        }
    }

    return 0;
}