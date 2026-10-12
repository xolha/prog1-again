#include <stdio.h>

int EhPalindromo(int num);

int main(){
    int num;

    while(scanf("%d", &num) == 1){
        if(EhPalindromo(num)){
            printf("S\n");
        } else{
            printf("N\n");
        }
    }

    return 0;
}

int EhPalindromo(int num){
    int resto = 0, num2 = 0, numoriginal = num;

    while (num > 0) {
        num2 *= 10;
        resto = num % 10;
        num /= 10;
        num2 += resto;
    }

    return num2 == numoriginal;
}