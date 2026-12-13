#include <stdio.h>

int main(){
    int L, C;

    scanf("%d %d", &L, &C);

    int mapa[L][C], i, j, k;

    for(i = 0; i < L; i++){
        for(j = 0; j < C; j++){
            scanf("%d", &mapa[i][j]);
        }
    }

    int n, x, y, navio, aindaNavio = 0;
    scanf("%d", &n);

    for(k = 0; k < n; k++){
        scanf("%d %d", &x, &y);
    
        if(mapa[x][y] == -1){
            printf("Agua\n");
        } else if(mapa[x][y] == -2){
            printf("Destrocos\n");
        } else {
            aindaNavio = 0, navio = mapa[x][y];
            mapa[x][y] = -2;

            for(i = 0; i < L; i++){
                for(j = 0; j < C; j++){
                    if(mapa[i][j] == navio){
                        aindaNavio = 1;
                    }
                }
            }

            if(aindaNavio){
                printf("Acertou o navio %d\n", navio);
            } else {
                printf("Destruiu o navio %d\n", navio);
            }
        }
    }

    return 0;
}