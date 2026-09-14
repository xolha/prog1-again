#include <stdio.h>

int main(){
    int ordem, num, alg;

    scanf("%d %d", &num, &ordem);

    switch(ordem){
        case 1:
            alg = num % 10;
            break;
        
        case 2:
            alg = (num/10) % 10;
            break;
        
        case 3:
            alg = (num/100) % 10;
            break;
    }

    if(alg % 2 == 0){
        printf("PAR");
    } else {
        printf("IMPAR");
    }

    return 0;
}