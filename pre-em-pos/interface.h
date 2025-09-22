
#ifndef INTERFACE_H
#define INTERFACE_H


typedef struct no{
    char letra;
    int pos;
    struct no *esq, *dir;
} No;



//funcoes de criar e destruir
No* criar_arvore();
void destruir_arvore(No **p);

//funcoes de inserir e imprimir conforme o exercicio
No* inserir(No *raiz, char letra, int pos);
void imprimir_posordem(No *p);

#endif
