#include <stdio.h>

int main(){
    int num, count = 0, maior = 0;
    float media = 0, mediaAntiga;

    while(scanf("%d", &num) == 1 && num != 0){
        count++;

        if(num > maior){
            maior = num;
        }
        
        // printf("media estranha - %f ", media+num);
        mediaAntiga = mediaAntiga + num;

        media = mediaAntiga/count;

        // printf("num %d - ", num);
        // printf("count %d - ", count);

        printf("%d %.6f\n", maior, media);
    }

    return 0;
}