//Aluno: Gabriel de Souza Gomes
//Matricula : 12221ECP006

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "interface.h"



Grafo* criar_grafo(int n){
    int i, j;
    Grafo *p = (Grafo*) malloc(sizeof(Grafo));
    p->n = n;
    p->M =(int**) malloc(n * sizeof(int *));
    for (i = 0; i < n; i++)
        p->M[i] = (int*) malloc(n * sizeof(int));
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            p->M[i][j] = 0;
    return p;
}

void destruir_grafo(Grafo *p) {
    int i;
    for (i=0; i< p->n; i++)
        free(p->M[i]);
    free(p->M);
    free(p);
}

void inserir_aresta(Grafo *p, int u, int v){
    p->M[u][v] = 1;
    p->M[v][u] = 1;
}

void eh_bicolorido(Grafo *p){
    int a = 0;
    int c, d;
    for(int i = 0; i < p->n; i++){
        for(int j = 0; j < p->n; j++){
            if(i == j) continue;
            if(p->M[i][j] == 1){
                a++;
            }
        }
    }
    //caso haja ligação entre todos
    /*Vamos considerar uma matriz 3x3 que seja bicolorida, contando o número de ligações totais(a com e b com a)
    haverá 4 números 1 na matriz, caso seja 4x4 será 8 números 1, e caso seja nxn, o número de 1s será essa fórmula c*/
    c = p->n + 3 * (p->n - 3) + 1; 

    //caso não haja e seja uma raiz com vários nós, por exemplo
    /*Nesse tipo de matriz, haverá uma fila de números 1. Dessa forma, em uma matriz 3x3 haverá 6 números 1, em uma
    matriz 4x4, haverá 8 números 1, em uma matriz nxn, será essa fórmula d*/
    d = 2*(p->n) - 2;

    if(c == a){
        printf("BICOLORIDO.\n");
    }else if(a == d){
        printf("BICOLORIDO.\n");
    }else{
        printf("NAO E BICOLORIDO.\n");
    }
    
}


