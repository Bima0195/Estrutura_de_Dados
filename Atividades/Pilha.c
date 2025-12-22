#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct cd {
    char nome[30];
    int numero;
    struct cd *prox;
} CD;

void Empilhar(CD *topo, char nome[], int x) {
    CD *novo = malloc(sizeof(CD));
    strcpy(novo->nome, nome);
    novo->numero = x;
    novo->prox = topo->prox;
    topo->prox = novo;
}

int Desempilhar(CD *topo) {
    if (topo->prox == NULL) {
        printf("Pilha vazia!\n");
        return -1;
    }

    CD *p = topo->prox;
    int y = p->numero;
    topo->prox = p->prox;
    free(p);
    return y;
}

void Imprimir(CD *topo) {
    for (CD *p = topo->prox; p != NULL; p = p->prox)
        printf("Nome: %s | Numero: %d\n", p->nome, p->numero);
}

int main() {
    CD *cabeca, *p;
    cabeca = malloc(sizeof(CD));
    cabeca->prox = NULL;


    /*char nome[30];
    int numero;

    while (numero <= 3) {
    printf("Insira o nome do CD: ");
    scanf("%s", nome);
    printf("Insira o numero do CD: ");
    scanf("%d", &numero);
}
   Empilhar(cabeca, nome, numero);*/

    Empilhar(cabeca, "AC DC", 1);
    Empilhar(cabeca, "Led Zeppelin", 2);
    Empilhar(cabeca, "Queen", 3);
    Empilhar(cabeca, "Pink Floyd", 4);
    Empilhar(cabeca, "Red Floyd", 5);

    int removido = Desempilhar(cabeca);
    printf("Removido cd : %d\n", removido);
    printf("TEJAAAAAA PRESSSOOOOO ");

    return removido;
}
