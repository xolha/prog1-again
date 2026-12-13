#include <stdio.h>

int main(){
    int L, C, N, i, j, k;
    scanf("%d %d", &L, &C);

    int mapa[L][C];
    for(i = 0; i < L; i++){
        for(j = 0; j < C; j++){
            scanf("%d", &mapa[i][j]);
        }
    }

    scanf("%d", &N);

    int x, y, acertou = 0;;
    for(k = 0; k < N; k++){
        scanf("%d %d", &x, &y);

        if(mapa[x][y] == -1){
            printf("Agua\n");
        } else if(mapa[x][y] == -2){
            printf("Destrocos\n");
        } else {
            int navio, aindaNavio = 0;
            navio = mapa[x][y];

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