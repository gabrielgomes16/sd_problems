//Aluno: Gabriel de Souza Gomes
//Matricula : 12221ECP006

#include <stdio.h>
#include <string.h>

#include "interface.h"

int main (){
    int n;
    int I;
    int u, v;


    scanf("%d", &n);

    if(n < 1 || n > 200) return 0;

    Grafo *G = criar_grafo(n);

    scanf("%d", &I);

    for(int i = 0; i < I; i++){
        scanf("%d %d", &u, &v);
        inserir_aresta(G, u, v);
    }

    eh_bicolorido(G);

    destruir_grafo(G);
    return 0;
}