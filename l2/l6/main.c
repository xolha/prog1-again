#include <stdio.h>

int main(){
    int n;
    double s = 0, i, j, potencia = 2.0;

    scanf("%d", &n);

    switch(n){
        case 1:
            for(i = 1.0, j = 1.0; j <= 50.0; i = i + 2.0, j++){
                s += i/j;
            }
        break;

        case 2:
            for(j = 50.0; j >= 1; j--){
                s += potencia/j;

                potencia = potencia * 2.0;
            }
        break;

        case 3:
            for(i = 1.0, j = 1.0; j <= 10; i++, j++){
                s += i/(j*j);
            }
        break;
    }

    printf("%.6f", s);

    return 0;
}