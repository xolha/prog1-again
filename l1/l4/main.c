//Construa um programa para calcular a área de um círculo 
//e o raio de um círculo com metade desta área. Utilize o valor de Π = 3.141592

#include <stdio.h>
#include <math.h>
#define PI 3.141592

int main(){
    float raio, area, meiaArea, meioRaio;

    scanf("%f", &raio);

    area = PI * raio * raio;
    printf("%.2f ", area);
    
    meiaArea = area/2;

    meioRaio = meiaArea/PI;
    meioRaio = sqrt(meioRaio);

    printf("%.2f", meioRaio);

    return 0;
}