    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>

    typedef struct pessoa {
        char nome[30];
        int senha;
        struct pessoa *prox;
    } Pessoa;

    void insere(char nome[], int senha, Pessoa **inicio, Pessoa **fim) {
        Pessoa *nova = malloc(sizeof(Pessoa));
        strcpy(nova->nome, nome);
        nova->senha = senha;
        nova->prox = NULL;

        if (*fim == NULL) {
            *inicio = *fim = nova;
        } else {
            (*fim)->prox = nova;
            *fim = nova;
        }
    }

    int remover( Pessoa **inicio, Pessoa **fim) {
        Pessoa *p;
        int x;
        p = *inicio;
        x = p->senha;
        *inicio = p->prox;
        free(p);
        if (*inicio ==   NULL) *fim = NULL;
        return x;
    }

    void imprime(Pessoa *inicio) {
        printf("Fila:\n");
        for (Pessoa *p = inicio; p != NULL; p = p->prox)
            printf("%s - Senha %d\n", p->nome, p->senha);
    }

    int main() {
        Pessoa *inicio = NULL;
        Pessoa *fim =NULL;


        insere("Ana", 1, &inicio, &fim);
        insere("Bruno", 2, &inicio, &fim);
        insere("Carlos", 3, &inicio, &fim);
        insere("Matheus", 4, &inicio, &fim);
        insere("abimael", 5, &inicio, &fim);
        insere("Joao das Coves", 6, &inicio, &fim);

         int removida = remover(&inicio, &fim);
        printf("A pessoa com a senha %d foi removida \n", removida);

        //imprime(inicio);


            return  removida;

        }
