#include <stdio.h>

int main(){
    int numeroProcurado, n;

    scanf("%d %d", &numeroProcurado, &n);

    int vet[n], i;

    for(i = 0;i < n; i++){
        scanf("%d", &vet[i]);
    }

    for(i = 0; i < n; i++){
        if(vet[i] == numeroProcurado){
            printf("RESP:%d", i);

            return 0;
        }
    }

    printf("RESP:%d", n);

    return 0;
}