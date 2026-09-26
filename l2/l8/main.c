#include <stdio.h>

int main(){
    int n, m, primo = 1, i, j;

    scanf("%d %d", &n, &m);

    printf("RESP:");
    for(i = n + 1; i < m; i++){
        for(j = 2; j < i; j++){
            if(i % j == 0 && j != 0){
                primo = 0;
                break;
            } else {
                primo = 1;
            }
        }

        if(primo){
            printf("%d ", i);
        }
    }

    return 0;
}