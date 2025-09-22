//Aluno: Gabriel de Souza Gomes
//Matricula : 12221ECP006

#include <stdio.h>
#include <string.h>

#include "interface.h"

int main (){
    int C, V;
    int C1, C2, G;

    scanf("%d %d", &C, &V);

    if(C <= 2 || C > 100000) return 0;
    if(V < 0 || V > 50000) return 0;

    Grafo *M = criar_digrafo(C);

    while(V != 0){
        scanf("%d %d %d", &C1, &C2, &G);

        if(C1 < 1 || C1 > C) return 0;
        if(C2 < 1 || C2 > C) return 0;
        if(G < 1 || G > 10000) return 0;

        inserir_arco(M, C1-1, C2-1, G);        

        V--;
    }
    
    int menor_custo = dijkstra_adaptado(M, 0, C-1);
    printf("%d\n", menor_custo);

    destruir_digrafo(M);

    return 0;
}