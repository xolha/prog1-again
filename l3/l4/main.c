#include <stdio.h>

int EhPrimo(int num);
void ImprimeMultiplos(int num, int max);

int main(){
    int a, b, i;

    scanf("%d %d", &a, &b);

    for(i = a + 1; i < b; i++){
        if(EhPrimo(i)){
            printf("%d\n", i);

            ImprimeMultiplos(i, b);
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

void ImprimeMultiplos(int num, int max){
    int i, temMultiplo = 0;

    for(i = num + 1; i < max; i++){

        //"se o meu numero em questão for divisivel por um valor maior, então ele é multiplo"
        if(i % num == 0){
            printf("%d ", i);
            temMultiplo = 1;
        }

    }

    if(!temMultiplo){
        printf("*");
    }

    printf("\n");
}