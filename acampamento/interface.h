
#ifndef INTERFACE_H
#define INTERFACE_H

typedef struct no{
    char dado[31];
    int num;
    struct no *prox, *ant;
}No;

//Funcao
No *criar_lista();

void destruir_lista(No **L);

void adicionar_inicio(No **L, char *nome, int num);

void gincana(No **L, int participantes);




#endif