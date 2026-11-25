#include <stdio.h>

typedef struct {
    int identificadorMensagem;
    int identificadorPacote;
    int tamanhoConteudo;
    char mensagem[10];
    int codigoErro;
} tPacote;

typedef struct {
    tPacote pacotes[100];
    int qtd;
} tMensagens;

tPacote LePacote();
int VerificaFalhaPacote(tPacote pacote);
void ImprimeConteudoPacote(tPacote pacote);
int ComparaPacotes(tPacote p1, tPacote p2);
int EhMesmaMensagem(tPacote p1, tPacote p2);
int TemConteudo(tPacote pacote);

tMensagens LeMensagens();
tMensagens OrdenaMensagens(tMensagens msgs);
void ImprimeMensagens(tMensagens msgs);

int main() {
    tMensagens msgs;

    msgs = LeMensagens();
    msgs = OrdenaMensagens(msgs);
    ImprimeMensagens(msgs);

    return 0;
}

tPacote LePacote() {
    tPacote pacote;
    scanf(" %d %d %1d", &pacote.identificadorMensagem, &pacote.identificadorPacote, &pacote.tamanhoConteudo);
    fgets(pacote.mensagem, 10, stdin);
    scanf("%d", &pacote.codigoErro);
    return pacote;
}

int VerificaFalhaPacote(tPacote pacote) {
    int i, soma;
    soma = pacote.identificadorMensagem + pacote.tamanhoConteudo + pacote.identificadorPacote;

    for (i = 0; i < pacote.tamanhoConteudo; i++) {
        soma += pacote.mensagem[i];
    }

    return (soma == pacote.codigoErro);
}

void ImprimeConteudoPacote(tPacote pacote) {
    int i;
    if (VerificaFalhaPacote(pacote)) {
        for (i = 0; i < pacote.tamanhoConteudo; i++) {
            putchar(pacote.mensagem[i]);
        }
    } else {
        printf("##FALHA##");
    }
}

int ComparaPacotes(tPacote p1, tPacote p2) {
    if (p1.identificadorMensagem > p2.identificadorMensagem) {
        return 1;
    }
    if (p1.identificadorMensagem == p2.identificadorMensagem &&
        p1.identificadorPacote > p2.identificadorPacote) {
        return 1;
    }
    return 0;
}

int EhMesmaMensagem(tPacote p1, tPacote p2) {
    return (p1.identificadorMensagem == p2.identificadorMensagem);
}

int TemConteudo(tPacote pacote) {
    return (pacote.tamanhoConteudo > 0);
}

tMensagens LeMensagens() {
    tMensagens msgs;
    int i;

    scanf("%d", &msgs.qtd);
    for (i = 0; i < msgs.qtd; i++) {
        msgs.pacotes[i] = LePacote();
    }
    return msgs;
}

tMensagens OrdenaMensagens(tMensagens msgs) {
    int i, j;
    tPacote temp;

    for (i = 0; i < msgs.qtd - 1; i++) {
        for (j = 0; j < msgs.qtd - 1 - i; j++) {
            if (ComparaPacotes(msgs.pacotes[j], msgs.pacotes[j + 1])) {
                temp = msgs.pacotes[j];
                msgs.pacotes[j] = msgs.pacotes[j + 1];
                msgs.pacotes[j + 1] = temp;
            }
        }
    }
    return msgs;
}

void ImprimeMensagens(tMensagens msgs) {
    int i;
    int imprimiuAlgoNaLinha = 0;

    for (i = 0; i < msgs.qtd; i++) {
        if (i > 0 && !EhMesmaMensagem(msgs.pacotes[i], msgs.pacotes[i - 1]) && imprimiuAlgoNaLinha) {
            printf("\n");
            imprimiuAlgoNaLinha = 0;
        }

        if (TemConteudo(msgs.pacotes[i]) || !VerificaFalhaPacote(msgs.pacotes[i])) {
            ImprimeConteudoPacote(msgs.pacotes[i]);
            imprimiuAlgoNaLinha = 1;
        }
    }

    if (imprimiuAlgoNaLinha) {
        printf("\n");
    }
}