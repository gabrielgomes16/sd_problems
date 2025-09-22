
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "interface.h"



No* criar_arvore(){
    return NULL;
}

void destruir_arvore(No **p){
    if(*p == NULL) return;
    destruir_arvore(&((*p)->esq));
    destruir_arvore(&((*p)->dir));
    free(*p);
    *p = NULL;
}

No *inserir(No *p, char letra, int pos){
    No *novo;
    if (p == NULL){
        novo = malloc(sizeof(No));
        novo->esq = novo->dir = NULL;
        novo->letra = letra;
        novo->pos = pos;
        return novo;
    }

    if(pos < p->pos)// como no in-order os nos a esq da raiz tem a posicao menor e os da dir maior, fiz esse if 
        p->esq = inserir(p->esq, letra, pos);
    else
        p->dir = inserir(p->dir, letra, pos);
return p;
}


void imprimir_posordem(No *p){
    if(p != NULL){
        imprimir_posordem(p->esq);
        imprimir_posordem(p->dir);
        printf("%c", p->letra);
    }

}