//programa: tirar a raíz de dois números e fazer a soma deles

#include <stdio.h>
#include <math.h>

int main(){
    float n1, n2, soma, raiz1, raiz2;
    scanf("%f %f", &n1, &n2);
    
    raiz1 = sqrt(n1);
    raiz2 = sqrt(n2);

    soma = raiz1 + raiz2;

    printf("%.2f", soma);

    return 0;
}