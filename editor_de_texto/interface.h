
#ifndef INTERFACE_H
#define INTERFACE_H

typedef struct no{
    char dado;
    struct no *prox;
}No;

//Funcao
No *criar_lista();

No* inserir_apos_cursor(No **L, No *cursor, char letra);

void destruir_lista(No **L);

void imprimir_lista(No *L);

void inverte_lista(No **L);

void busca_troca(No *L, char letra, char troca);

void inverte_lista(No **L);


#endif
