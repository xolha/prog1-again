//programa: calcular o perimetro de um retangulo

#include <stdio.h>

int main(){
    float altura, largura, perimetro;

    scanf("%f %f", &altura, &largura);

    perimetro = altura*2 + largura*2;

    printf("%.2f", perimetro);

    return 0;
}