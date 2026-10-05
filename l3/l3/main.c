#include <stdio.h>

int EhPrimo(int num);

int main(){
    int a, b, i;

    scanf("%d %d", &a, &b);

    for(i = a + 1; i < b; i++){
        if(EhPrimo(i)){
            printf("%d ", i);
        }
    }

    return 0;
}

int EhPrimo(int num){
    int i, ehPrimo = 1;

    for(i = 2; i < num; i++){
        if(num % i == 0 && i != 0){
            ehPrimo = 0;
            break;
        } else {
            ehPrimo = 1;
        }
    }

    if(ehPrimo){
        return 1;
    } else {
        return 0;
    }

}