#include <stdio.h>

int main(){
    int n, primo = 1, i;

    scanf("%d", &n);

    if ( n < 2) {
        return 0;
    }

    for(i = 2; i < n; i++){
        if(n % i == 0 && i != 0){
            primo = 0;
            break;
        } else {
            primo = 1;
        }
    }

    if(primo){
        printf("Primo");
    } else {
        printf("Nao primo");
    }

    return 0;
}