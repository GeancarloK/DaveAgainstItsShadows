#include<stdio.h>
#include<stdlib.h>

#include "personagem.h"

#define PAUSA_TELA system("pause");
#define LIMPA_TELA system("cls");

#define ALTURA_PULO 5
#define FPSY 2
#define FPSX 1
#define VIDASI 3
#define LEVELI 1
#define PONTOSI 0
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


int repeatmenu(char *mapa, int *porta, int *level, int gameover, int playing, PERSONAGEM *Dave)
{

    int game=5;
    while(game==5)
    {
        //repete menu
        game=menu(playing);
        if(game==3)
        {
            //mostra ranking
            mostrarank(0);
            game=5;
        }
    }

    switch(game)
    {
    case 1:
    {
        (*Dave).acelerador=0;
        (*Dave).vidas=VIDASI;
        (*Dave).pontos=PONTOSI;
        (*Dave).porta=0;
        (*Dave).level=LEVELI;
        (*Dave).pulo=0;
        (*Dave).frames=0;
        (*Dave).acelerador=0;
        *level=1;
        //inicia novo jogo
        LIMPA_TELA
        mapgen1(mapa, porta, level, 0);
        return 1;
    }
    case 2:
    {
        //carrega save

        return 2;
    }
    case 4:
    {
        //resume jogo
        return 4;
    }
    case 0:
    {
        //sai do jogo
        return 0;
    }
    }
}
