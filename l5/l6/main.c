#include <stdio.h>

int main(){
    int n1, n2, ehIgual = 0, i, j;

    scanf("%d", &n1);

    int vetA[n1];

    for(i = 0; i < n1; i++){
        scanf("%d", &vetA[i]);
    }

    scanf("%d", &n2);

    int vetB[n2];

    for(i = 0; i < n2; i++){
        scanf("%d", &vetB[i]);
    }

    for(i = 0; i < n1; i++){
        for(j = 0; j < n2; j++){
            if(vetA[i] == vetB[j]){
                ehIgual++;
                break;
            }
        }
    }

    if(ehIgual == n1){
        printf("TODOS");
    } else if(ehIgual == 0){
        printf("NENHUM");
    } else {
        printf("PARCIAL");
    }

    return 0;
}