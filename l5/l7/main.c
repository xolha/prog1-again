#include <stdio.h>

int main(){
    int n, i;

    scanf("%d", &n);

    int vet[n];

    for(i = 0; i < n; i++){
        scanf("%d", &vet[i]);
    }

    int PA = 0, ehPA = 0;

    for(i = 0; i < 1; i++){
        PA = vet[i+1] - vet[i];
    }

    for(i = 0; i < n - 1; i++){
        if(vet[i+1] - vet[i] == PA){
            ehPA = 1;
            break;
        }
    }

    if(ehPA){
        printf("RESP:%d", PA);
    } else {
        printf("NAO");
    }

    return 0;
}