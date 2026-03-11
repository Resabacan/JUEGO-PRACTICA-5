#include <stdio.h>
#include "render.h"

void render_mapa(Juego *j){

    printf("\n");

    for(int i=0;i<FILAS;i++){

        for(int k=0;k<COLUMNAS;k++){

            printf("%c ",j->mapa[i][k]);
        }

        printf("\n");
    }
}

void render_hud(Juego *j){

    printf("\nVidas: %d",j->vidas);
    printf("\nTrofeos: %d/%d\n",j->trofeos,TROFEOS_PARA_GANAR);
}