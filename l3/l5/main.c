#include <stdio.h>

int Propriedade(int num);

int main(){
    int a, b, i;

    scanf("%d %d", &a, &b);

    for(i = a; i <= b; i++){
        if(Propriedade(i)){
            printf("%d\n", i);
        }
    }

    return 0;
}

int Propriedade(int num){
    int ab, cd, ef;

    ab = num / 100;
    cd = num % 100;

    ef = ab + cd;

    if((ef * ef) == num){
        return 1;
    } else {
        return 0;
    }
}