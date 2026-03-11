#include <stdio.h>

#include "juego.h"
#include "render.h"
#include "entrada.h"
#include "consola.h"

int main(){

    Juego juego;

    juego_iniciar(&juego);

    while(1){

        limpiar();

        render_mapa(&juego);
        render_hud(&juego);

        if(juego.vidas<=0){

            printf("\nGAME OVER\n");
            break;
        }

        if(juego.trofeos>=TROFEOS_PARA_GANAR){

            printf("\nGANASTE!\n");
            break;
        }

        char t=leer_tecla();

        if(t=='w') juego_mover_jugador(&juego,-1,0);
        if(t=='s') juego_mover_jugador(&juego,1,0);
        if(t=='a') juego_mover_jugador(&juego,0,-1);
        if(t=='d') juego_mover_jugador(&juego,0,1);

        juego_mover_enemigos(&juego);
    }

    return 0;
}