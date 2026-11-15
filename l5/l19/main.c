#include <stdio.h>

int ContaTerra(int alt, int w, char mat[600][601]) {
    int cont = 0;
    for (int i = 0; i < alt; i++) {
        for (int j = 0; j < w; j++) {
            if (mat[i][j] == '0') {
                cont++;
            }
        }
    }
    return cont;
}

int main() {
    int horas, w, alt;
    char atual[600][601];
    char proxima[600][601];

    scanf("%d", &horas);
    scanf("%d %d", &w, &alt);

    for (int i = 0; i < alt; i++) {
        scanf("%s", atual[i]);
    }

    int terraInicial = ContaTerra(alt, w, atual);

    for (int t = 0; t < horas; t++) {
        for (int i = 0; i < alt; i++) {
            for (int j = 0; j < w; j++) {
                proxima[i][j] = atual[i][j];
            }
        }

        for (int i = 1; i < alt - 1; i++) {
            for (int j = 1; j < w - 1; j++) {
                if (atual[i][j] == '0') {
                    if (atual[i - 1][j] == '1' || atual[i + 1][j] == '1' ||
                        atual[i][j - 1] == '1' || atual[i][j + 1] == '1') {
                        proxima[i][j] = '1';
                    }
                }
            }
        }

        for (int i = 0; i < alt; i++) {
            for (int j = 0; j < w; j++) {
                atual[i][j] = proxima[i][j];
            }
        }
    }

    int terraFinal = ContaTerra(alt, w, atual);

    printf("%d %d\n", terraInicial, terraFinal);

    return 0;
}