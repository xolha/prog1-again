#include <stdio.h>

int main(){
    int x1, y1, x2, y2, p1, p2, aux;

    scanf("%d %d %d %d %d %d", &x1, &y1, &x2, &y2, &p1, &p2);

    //faz a troca caso um ponto seja maior que o outro

    if(x1 > x2){
        aux = x1;
        x1 = x2;
        x2 = aux;
    }

    if(y1 > y2){
        aux = y1;
        y1 = y2;
        y2 = aux;
    }

    //verifica se o ponto está dentro
    if(p1 >= x1 && p1 <= x2 && p2 >= y1 && p2 <= y2){
        printf("Dentro");
    } else {
        printf("Fora");
    }

    return 0;
}