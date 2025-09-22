
#include <stdio.h>
#include <string.h>
#include "interface.h"

int main(){
    int n;
    char texto[31];
    int valor;

    while(1){
        if (scanf("%d", &n) != 1) {
            while (getchar() != '\n'); // Limpa o buffer de entrada após erro de scanf
            continue;
        }

        if(n < 1 || n > 100) return 0;


        if(n == 0){
            break;
        }else{
            No *L = criar_lista();

            while (getchar() != '\n'); 

            for(int i = 0; i<n; i++){
                scanf("%s %d", texto, &valor);

                if( valor < 1 || valor > 500) return 0;

                adicionar_inicio(&L, texto, valor);
            }
            gincana(&L, n);
            destruir_lista(&L);
        }
    }

    return 0;
}