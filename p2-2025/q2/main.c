#include <stdio.h>

int main()
{
    int S, L, C;
    int mapa[100][100];
    int cobertura[100][100] = {0};
    int P, X, Y, i, j;

    scanf("%d", &S);
    scanf("%d %d", &L, &C);

    // leitura padrão da matriz
    for (i = 0; i < L; i++)
    {
        for (j = 0; j < C; j++)
        {
            scanf("%d", &mapa[i][j]);
        }
    }

    int a, b;
    // percorre a matriz ate achar a torre pra depois ver o sinal
    for (i = 0; i < L; i++)
    {
        for (j = 0; j < C; j++)
        {
            if (mapa[i][j] == 1)
            {
                for (int a = i - S; a <= i + S; a++)
                {
                    for (int b = j - S; b <= j + S; b++)
                    {

                        if (a >= 0 && a < L && b >= 0 && b < C)
                        {
                            cobertura[a][b] = 2;
                        }
                    }
                }
            }
        }
    }

    // limita as bordas
    if (a >= 0 && a < L && b >= 0 && b < C)
    {
        mapa[a][b] = 2;
    }

    // parte das pessoas
    scanf("%d", &P);
    int l;
    for (l = 0; l < P; l++)
    {

        scanf("%d %d", &X, &Y);

        if (cobertura[X][Y] == 2)
        {
            printf("(%d %d) com cobertura\n", X, Y);
        }
        else
        {
            printf("(%d %d) sem cobertura\n", X, Y);
        }
    }

    return 0;
}