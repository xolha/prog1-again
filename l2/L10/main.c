#include <stdio.h>

int main(){
    int n, m, i, j;

    scanf("%d %d", &n, &m);

    for(i = n; i <= m; i++){
        for(j = 1; j <= 10; j++){
            printf("%d x %d = %d\n", i, j, i*j);
        }
    }
    return 0;
}