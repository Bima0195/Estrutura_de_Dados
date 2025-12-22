#include <stdio.h>
#include <stdlib.h>

typedef struct cel {
    int valor;
    struct cel *dir;
    struct cel *esq;
}Celula;

Celula* Criar(int valor) {
    Celula *raiz = (Celula*)malloc(sizeof(Celula));
    raiz->valor = valor;
    raiz->dir = NULL;
    raiz->esq = NULL;
    return raiz;
}

Celula* Inserir(Celula *r, int valor) {
    if (r == NULL)
        return Criar(valor);

    if (valor < r->valor)
        r->esq = Inserir(r->esq, valor);
    else
        r->dir = Inserir(r->dir, valor);

    return r;

}

Celula* Busca(Celula *x, int valor) {
    if (x == NULL)
        return NULL;
    else if (valor > x->valor)
        return Busca(x->dir, valor);
    else if (valor < x->valor)
        return Busca(x->esq, valor);
}

Celula* RemoverRaiz(Celula* raiz, int valor) {
    Celula *p, *f;
    if (raiz->esq == NULL) f = raiz->dir;
    else {
        p = raiz; f = raiz->esq;
        while (f->dir != NULL) {
            p = f; f = f->dir;
        }
    }
    if (p != raiz) {
        p->dir = f->esq;
        f->esq = raiz->esq;
    }
    f->dir = raiz->dir;

    free(raiz);
    return f;
}

void Imprimir(Celula *p) {
    if (p == NULL)
        return;
    Imprimir(p->esq);
    printf("%d\n", p->valor);
    Imprimir(p->dir);
}

int main() {
    Celula *raiz = NULL;

    raiz = Inserir(raiz, 10);
    raiz = Inserir(raiz, 20);
    raiz = Inserir(raiz, 5);
    raiz = Inserir(raiz, 15);

    printf("Arvore antes de remover:\n");
    Imprimir(raiz);

    raiz = RemoverRaiz(raiz, 20);

    printf("Arvore depois de remover:\n");
    Imprimir(raiz);

    return 0;
}