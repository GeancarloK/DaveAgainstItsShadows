#include<stdio.h>
#include<stdlib.h>

#define FRAMEINIMIGO 150

typedef struct personagem
{
    int vidas;
    int pontos;
    int posDx;
    int posDy;
    int pulo;
    char mapa[20][60];
    int level;
    int frames;
    int posE[2][FRAMEINIMIGO];
    int acelerador;
    int porta;
} PERSONAGEM;
