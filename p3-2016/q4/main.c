#include <stdio.h>

int main(){
    int n, m, i, j, k, qtdMaior = 0;

    int vet1[100];
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        scanf("%d", &m);

        qtdMaior = 0;
        for(j = 0; j < m; j++){
            scanf("%d", &vet1[j]);
        }

        for(j = 0; j < m; j++){
            qtdMaior = 0;

            for(k = 0; k < m; k++){
                if(vet1[k] > vet1[j]){
                    qtdMaior++;
                }
            }
   
            printf("%d ", qtdMaior);
        }
        printf("\n");

    }

    return 0;
}