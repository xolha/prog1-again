#include <stdio.h> 

int main(){
    int l, x, i, j;

    scanf("%d %d", &l, &x);

    for (i = 1; i <= l; i++){
        for(j = 1; j <= l - i + 1; j++){

            x = (75 * x + 74) % 65537;

            char letra;

            letra = 'A' + (x % 26);

            printf("%c ", letra);
        }

        printf("\n");
    }
    return 0;
}