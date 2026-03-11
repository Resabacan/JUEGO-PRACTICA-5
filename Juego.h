#ifndef JUEGO_H
#define JUEGO_H

#define FILAS 10
#define COLUMNAS 10
#define MAX_ENEMIGOS 5
#define VIDAS_INICIALES 3
#define TROFEOS_PARA_GANAR 20

typedef struct {
    int x;
    int y;
} Posicion;

typedef struct {

    char mapa[FILAS][COLUMNAS];

    Posicion jugador;

    Posicion enemigos[MAX_ENEMIGOS];
    int num_enemigos;

    int vidas;
    int trofeos;

} Juego;

void juego_iniciar(Juego *j);

void juego_mover_jugador(Juego *j, int dx, int dy);

void juego_mover_enemigos(Juego *j);

void juego_agregar_trofeo_aleatorio(Juego *j);

void juego_agregar_enemigo_aleatorio(Juego *j);

#endif