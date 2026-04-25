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
#include "mostrarank.h"
#include "novafase.h"

#define PAUSA_TELA system("pause");
#define LIMPA_TELA system("cls");

#define ALTURA_PULO 5
#define FPSY 2
#define FPSX 1
#define VIDASI 3
#define LEVELI 4
#define PONTOSI 0
#define FRAMEINIMIGO 150


int printmap(char map[20][60], int fps, int posE00, int posE10, int *vidas, int *pontos, int *level, int *pulo, int *porta, int *posDx, int *posDy)
{
    char mapdraw[20][60];
    //comandos devolvem 1 se a tecla estiver pressionada
    int comandoesc=inputesc();
    if(comandoesc==1)
    {
        //return 6 comando para ir pro menu
        return 6;
    }
    //input de botoes direcionais
    int comandoa=inputa();
    int comandos=inputs();
    int comandod=inputd();
    int comandow=inputw();
    int temp_l, temp_c, cami=0, grav=0, Aporta=0, returnitem=0;
    char *pmap;
    pmap=map;

    for(temp_l=0; temp_l<20; temp_l++)
    {
        //printar mapa na tela
        for(temp_c=0; temp_c<60; temp_c++)
        {

            if(*porta==1 && map[temp_l][temp_c]=='H' && Aporta==0)
            {
                //libera os Hs no mapa que trancam caminhos
                map[temp_l][temp_c]=' ';
                Aporta=1;
            }
            if(map[temp_l][temp_c]=='D')
            {
                //salvar a posicao do Dave
                *posDx=temp_c;
                *posDy=temp_l;
            }

            if(map[temp_l][temp_c]=='T' && *porta==1)
            {
                map[temp_l][temp_c]=' ';
                //o trofeu some
            }
            if(fps>=FRAMEINIMIGO && *posDx==posE00 && *posDy==posE10)
            {
                //morre por encostar no Inimigo E
                LIMPA_TELA
                return morte(vidas, pontos);

            }
            if(fps==FRAMEINIMIGO)
            {
                mapdraw[temp_l][temp_c]=1;
            }
            else
            {
                switch(map[temp_l][temp_c])
                {
                case 'X':
                {
                    mapdraw[temp_l][temp_c]=220;
                    break;
                }
                case ' ':
                {
                    mapdraw[temp_l][temp_c]=' ';
                    break;
                }
                case 'H':
                {
                    mapdraw[temp_l][temp_c]=177;
                    break;
                }
                case 'F':
                {
                    mapdraw[temp_l][temp_c]=30;
                    break;
                }
                case 'D':
                {
                    mapdraw[temp_l][temp_c]=2;
                    break;
                }
                case 'V':
                {
                    mapdraw[temp_l][temp_c]=3;
                    break;
                }
                case 'T':
                {
                    mapdraw[temp_l][temp_c]=203;
                    break;
                }
                case '!':
                {
                    mapdraw[temp_l][temp_c]=map[temp_l][temp_c];
                    break;
                }
                case '@':
                {
                    mapdraw[temp_l][temp_c]=map[temp_l][temp_c];
                    break;
                }
                case '#':
                {
                    mapdraw[temp_l][temp_c]=map[temp_l][temp_c];
                    break;
                }
                case '$':
                {
                    mapdraw[temp_l][temp_c]=map[temp_l][temp_c];
                    break;
                }
                case '%':
                {
                    mapdraw[temp_l][temp_c]=map[temp_l][temp_c];
                    break;
                }
                case 'O':
                {
                    mapdraw[temp_l][temp_c]=map[temp_l][temp_c];
                    break;
                }
                case 'P':
                {
                    mapdraw[temp_l][temp_c]=14;
                    break;
                }
                default:
                {
                    mapdraw[temp_l][temp_c]='K';
                    break;
                }
                }
            }

            if(fps>=FRAMEINIMIGO && temp_c==posE00 && temp_l==posE10)
            {
                //Printa clone
                printf(" %c", 1);
            }
            else
            {
                printf(" %c", mapdraw[temp_l][temp_c]);
                //Printa mapa normal

            }
        }
        printf("\n");
    }
    if(fps%FPSY==0)
    {
        if(*pulo>0)
        {
            *pulo=*pulo-1;
        }
        //Codigo de Pulo
        if(map[*posDy-1][*posDx]!='X' && map[*posDy-1][*posDx]!='H' && map[*posDy-1][*posDx]!='O' && map[*posDy][*posDx]=='D' && grav==0 && (comandow==1 || *pulo>0))
        {
            if(*pulo==0 && (map[*posDy-1][*posDx]!='X' && map[*posDy-1][*posDx]!='H') && (map[*posDy+1][*posDx]=='X' || map[*posDy+1][*posDx]=='H') && comandow==1)
            {
                //Iniciar um pulo. Pulo diminui 1 a cada frame
                *pulo=ALTURA_PULO;
            }
            if((map[*posDy+1][*posDx]=='X' || map[*posDy+1][*posDx]=='H') || *pulo>0)
            {
                //Permitido subir
                if((map[*posDy-1][*posDx]!='X' && map[*posDy-1][*posDx]!='H') || map[*posDy-1][*posDx]!=' ' )
                {
                    item(map[*posDy-1][*posDx], pontos, porta, vidas);
                }
                if(map[*posDy-1][*posDx]=='F')
                {
                    //morre ao bater no fogo
                    LIMPA_TELA
                    return morte(vidas, pontos);
                }
                if(map[*posDy-1][*posDx]=='P')
                {
                    //proxima fase
                    LIMPA_TELA
                    *porta=0;
                    historia(*level+1);
                    return NovaFase(vidas, pontos);

                }
                //Subir
                grav=1;
                map[*posDy][*posDx]=' ';
                map[*posDy-1][*posDx]='D';
            }
        }
        //Cair
        if((map[*posDy+1][*posDx]!='X' && map[*posDy+1][*posDx]!='H') && map[*posDy][*posDx]=='D' && grav==0 && *pulo==0)
        {
            //Permitido cair
            if((map[*posDy+1][*posDx]!='X' && map[*posDy+1][*posDx]!='H') || map[*posDy+1][*posDx]!=' ')
            {
                item(map[*posDy+1][*posDx], pontos, porta, vidas);
            }
            if(map[*posDy+1][*posDx]=='F')
            {
                //morre pelo fogo
                LIMPA_TELA
                return morte(vidas, pontos);
            }
            if(map[*posDy+1][*posDx]=='P')
            {
                //proxima fase
                LIMPA_TELA
                *porta=0;
                historia(*level+1);
                return NovaFase(vidas, pontos);

            }
            grav=1;
            map[*posDy][*posDx]=' ';
            map[*posDy+1][*posDx]='D';
        }
    }
    if(fps%FPSX==0)
    {
        //Caminhar para a esquerda
        if((map[*posDy][*posDx-1]!='X' && map[*posDy][*posDx-1]!='H') && map[*posDy][*posDx]=='D' && cami==0  && comandoa==1)
        {
            //permitido caminhar
            if((map[*posDy][*posDx-1]!='X' && map[*posDy][*posDx-1]!='H') || map[*posDy][*posDx-1]!=' ')
            {
                item(map[*posDy][*posDx-1], pontos, porta, vidas);
            }
            if(map[*posDy][*posDx-1]=='F')
            {
                //morte pelo fogo
                LIMPA_TELA
                return morte(vidas, pontos);
            }
            if(map[*posDy][*posDx-1]=='P')
            {
                //proxima fase
                LIMPA_TELA
                *porta=0;
                historia(*level+1);
                return NovaFase(vidas, pontos);

            }
            cami=1;
            map[*posDy][*posDx]=' ';
            map[*posDy][*posDx-1]='D';
        }
        //Caminhar para a direita
        if((map[*posDy][*posDx+1]!='X' && map[*posDy][*posDx+1]!='H') && map[*posDy][*posDx]=='D' && cami==0  && comandod==1)
        {
            //permitido caminhar
            if((map[*posDy][*posDx+1]!='X' && map[*posDy][*posDx+1]!='H') || map[*posDy][*posDx+1]!=' ')
            {
                item(map[*posDy][*posDx+1], pontos, porta, vidas);
            }
            if(map[*posDy][*posDx+1]=='F')
            {
                //morte pelo fogo
                LIMPA_TELA
                return morte(vidas, pontos);
            }
            if(map[*posDy][*posDx+1]=='P')
            {
                //proxima fase
                LIMPA_TELA
                *porta=0;
                historia(*level+1);
                return NovaFase(vidas, pontos);

            }
            cami=1;
            map[*posDy][*posDx]=' ';
            map[*posDy][*posDx+1]='D';
        }
    }
    //return 0 para continuar jogo normalmente
    return 0;
}
