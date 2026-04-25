#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<conio.h>
#include<windows.h>
#include<winuser.h>

#include "inputsetas.h"
#include "menu.h"
#include "cursorxy.h"
#include "joias.h"
#include "item.h"
#include "morte.h"
#include "mostrarank.h"
#include "printmap.h"
#include "mapgen1.h"
#include "carregando.h"
#include "repeatmenu.h"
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
    int posE0[FRAMEINIMIGO];
    int posE1[FRAMEINIMIGO];
    int acelerador;
    int porta;
} PERSONAGEM;

int mapgen1(char *mapa, int *porta, int *level, int gameover)
{
    FILE *f;
    //abre mapa dos arquivos
    switch(*level)
    {
    case 1:
    {

        f=fopen("fase_1.txt", "r");
        break;
    }
    case 2:
    {

        f=fopen("fase_2.txt", "r");
        break;
    }
    case 3:
    {

        f=fopen("fase_3.txt", "r");
        break;
    }
    case 4:
    {

        f=fopen("fase_4.txt", "r");
        break;
    }
    case 5:
    {
        f=fopen("fase_5.txt", "r");
        break;
    }
    case 6:
    {
        //return 3 para sair do loop e terminar jogo com ranking
        return 3;
    }
    }
    char c;
    int temp_l, temp_c;
    if(*level<6)
    {
        for(temp_l=0; temp_l<20; temp_l++)
        {
            for(temp_c=0; temp_c<60; temp_c++)
            {
                //deleta itens ja pegos do mapa
                c=fgetc(f);

                if((c=='!' || c=='@' || c=='#' || c=='$' || c=='%' || c=='V' || c=='T') && gameover==-1 && *mapa!=c)
                {
                    *mapa=' ';
                }
                else
                {
                    *mapa=c;
                }
                mapa++;
            }
            c= fgetc(f);
        }
        int fclose(FILE *f);
    }
    return 0;
}
