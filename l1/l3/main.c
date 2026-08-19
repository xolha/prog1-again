//programa: calcular o perimetro de um retangulo a partir do ponto inferior esquerdo e superior direito

#include <stdio.h>

int main(){
    float xSup, ySup, xInf, yInf, perimetro, altura, largura;

    scanf("%f %f %f %f", &xInf, &yInf, &xSup, &ySup);

    altura = ySup - yInf;
    largura = xSup - xInf;

    perimetro = altura*2 + largura*2;

    printf("%.2f", perimetro);

    return 0;
}