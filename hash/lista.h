//Aluno: Gabriel de Souza Gomes
//Matricula : 12221ECP006

#ifndef INTERFACE_H
#define INTERFACE_H

typedef struct No{
    int dado;
    int tam;
    char chave[51];
    struct No *prox;
}No;

No* criar_lista();
void destruir_lista(No **p);

No* inserir_na_lista(No *p, char *chave, int dado);
void remover_lista(No **p, char *chave_remover);

int busca_valor(No *p, char *nome);
void imprimir_lista(No *p, int pos);

int tamanho_lista(No* p);

#endif