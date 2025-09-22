//Aluno: Gabriel de Souza Gomes
//Matricula : 12221ECP006

#ifndef INTERFACE_H
#define INTERFACE_H


typedef struct {
    int **M;
    int n;
} Grafo;



//funcoes de criar e destruir
Grafo* criar_grafo(int n);
void destruir_grafo(Grafo *p);

void inserir_aresta(Grafo *p, int u, int v);

void eh_bicolorido(Grafo *p);

#endif
