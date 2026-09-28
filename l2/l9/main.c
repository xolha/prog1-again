#include <stdio.h>

int main()
{
    int n, m, primo = 1, i, j, temMultiplo = 0;

    scanf("%d %d", &n, &m);

    for (i = n + 1; i < m; i++)
    {

        // verifica se eh primo
        for (j = 2; j < i; j++)
        {
            if (i % j == 0 && j != 0)
            {
                primo = 0;
                break;
            }
            else
            {
                primo = 1;
            }
        }

        // verifica se tem algum multiplo
        if (primo)
        {
            printf("%d\n", i);

            temMultiplo = 0;
            
                for (j = i + 1; j < m; j++)
                {

                    if (j % i == 0)
                    {
                        printf("%d ", j);
                        temMultiplo = 1;
                    }
                }

                if(!temMultiplo){
                    printf("*");
                }
            
                printf("\n");
        }
    }
    return 0;
}