
#include <stdio.h>

int verificapH(float pH);
int verificaGotaChuvaAcida(float pH);
float porcentagem(float total, float valor);
void imprimeResultadosAnalise(float porcentagemGotasChuvaAcida, float porcentagemGotasChuvaNormal);

int main() {
    int area, densidade, tempo, a = 0;
    int qtdGotasLidas;

    int qtdGotasAcidas = 0, qtdGotasNeutras = 0, qtdGotasBasicas = 0;
    int ehChuvaAcida = 0, naoEhChuvaAcida = 0;

    float gotas;
    float maisBasico = 0, maisAcido = 0, maisNeutro = 0;
    float porcentagemAcida, porcentagemNormal;

    scanf("%d %d %d", &area, &densidade, &tempo);

    qtdGotasLidas = area * densidade * tempo;

    if (qtdGotasLidas == 0) {
        printf("Nenhuma gota foi avaliada");
        return 0;
    }

    while (a < qtdGotasLidas) {
        scanf("%f", &gotas);

        // Verifica se a gota e acida, neutra ou basica
        if (verificapH(gotas) == 0) {
            qtdGotasNeutras++;

        } else if (verificapH(gotas) == 1) {
            qtdGotasAcidas++;

            // Guarda o menor pH acido encontrado
            if (qtdGotasAcidas == 1 || gotas < maisAcido) {
                maisAcido = gotas;
            }

        } else if (verificapH(gotas) == 2) {
            qtdGotasBasicas++;

            // Guarda o maior pH basico encontrado
            if (qtdGotasBasicas == 1 || gotas > maisBasico) {
                maisBasico = gotas;
            }
        }

        // Guarda o pH mais proximo de 7.00
        if (a == 0 ||
            (gotas - 7.0) * (gotas - 7.0) <
            (maisNeutro - 7.0) * (maisNeutro - 7.0)) {
            maisNeutro = gotas;
        }

        // Verifica se a gota indica chuva acida
        if (verificaGotaChuvaAcida(gotas)) {
            ehChuvaAcida++;
        } else {
            naoEhChuvaAcida++;
        }

        a++;
    }

    printf("%d %d %d %.2f %.2f %.2f\n",
           qtdGotasAcidas, qtdGotasBasicas, qtdGotasNeutras,
           maisAcido, maisBasico, maisNeutro);

    porcentagemAcida = porcentagem(qtdGotasLidas, ehChuvaAcida);
    porcentagemNormal = porcentagem(qtdGotasLidas, naoEhChuvaAcida);

    imprimeResultadosAnalise(porcentagemAcida, porcentagemNormal);

    return 0;
}

int verificapH(float pH) {
    if (pH == 7.00) {
        return 0;
    } else if (pH < 7.00) {
        return 1;
    } else {
        return 2;
    }
}

int verificaGotaChuvaAcida(float pH) {
    if (pH < 5.7) {
        return 1;
    } else {
        return 0;
    }
}

float porcentagem(float total, float valor) {
    return (valor / total) * 100.0;
}

void imprimeResultadosAnalise(float porcentagemGotasChuvaAcida,
                              float porcentagemGotasChuvaNormal) {
    if (porcentagemGotasChuvaAcida >= 75.00) {
        printf("Chuva Acida %.2f%% %.2f%%",
               porcentagemGotasChuvaAcida, porcentagemGotasChuvaNormal);

    } else if (porcentagemGotasChuvaNormal >= 75.00) {
        printf("Chuva Normal %.2f%% %.2f%%",
               porcentagemGotasChuvaAcida, porcentagemGotasChuvaNormal);

    } else {
        printf("Chuva com indicios de chuva acida %.2f%% %.2f%%",
               porcentagemGotasChuvaAcida, porcentagemGotasChuvaNormal);
    }
}
