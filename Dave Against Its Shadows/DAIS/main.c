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
#include "novafase.h"
#include "historia.h"

#define PAUSA_TELA system("pause");
#define LIMPA_TELA system("cls");

#define ALTURA_PULO 5
#define FPSY 2
#define FPSX 1
#define VIDASI 3
#define LEVELI 1
#define PONTOSI 0
#define FRAMEINIMIGO 150
#define VIDAS 500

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

int main()
{
    // int game eh 5 para repeir menu, 1 para novo jogo, 2 para carregar, 3 para ranking, 0 para sair
    int game=5, temp, game_over=0, level, savegame=0, temp_l, temp_c;
    int *pvidas, *ppontos, *plevel, *ppulo, *posDx, *posDy, *pporta;
    //inicializa personagem Dave e define enderecos para ponteiros
    PERSONAGEM Dave;
    PERSONAGEM *pDave=&Dave;
    char *pmapa=&Dave.mapa;
    pvidas=&Dave.vidas;
    ppontos=&Dave.pontos;
    pporta=&Dave.porta;
    plevel=&Dave.level;
    ppulo=&Dave.pulo;
    posDx=&Dave.posDx;
    posDy=&Dave.posDy;
    //mostra menu que repete
    game=repeatmenu(pmapa, pporta, plevel,0, 0, pDave);
    if(game==1)
    {
        historia(*plevel);
    }
    if(game==2)
    {
        LIMPA_TELA
        FILE *save;
        save=fopen("save.bin", "rb");
        fread(&Dave, 1, sizeof(PERSONAGEM), save);
        fclose(save);
        game=1;
    }
    else if(game==0)
    {
        return 0;
    }
    while(game_over<=0)
    {
        Sleep(0);
        //Repete durante o jogo para contar o frame
        (*pDave).frames++;
        // Programando Inimigo
        for(temp=0; temp<FRAMEINIMIGO-(*pDave).acelerador; temp++)
        {
            (*pDave).posE0[temp]=(*pDave).posE0[temp+1];
            (*pDave).posE1[temp]=(*pDave).posE1[temp+1];
        }
        (*pDave).posE0[FRAMEINIMIGO-1-(*pDave).acelerador]=*posDx;
        (*pDave).posE1[FRAMEINIMIGO-1-(*pDave).acelerador]=*posDy;
        if((*pDave).frames%10==0)
        {
            //diminui a distancia entre o personagem e o inimigo
            (*pDave).acelerador++;
        }
        //inicia funcao printmap
        game_over=printmap(Dave.mapa, Dave.frames, Dave.posE0[0], Dave.posE1[0], pvidas, ppontos, plevel, ppulo, pporta, posDx, posDy);
        int comandosave=inputsave();
        if(comandosave==1)
        {
            FILE *save;
            save=fopen("save.bin", "wb");
            fwrite(&Dave, 1, sizeof(PERSONAGEM), save);
            fclose(save);
            savegame=15;
            //Salvar o jogo
        }


        if(game_over==6)
        {
            //Abre o menu
            LIMPA_TELA
            game_over=0;
            game=repeatmenu(pmapa, pporta, plevel,0, 1, pDave);
            if(game==0)
            {
                return 0;
            }
            else if(game==2)
            {
                LIMPA_TELA
                FILE *save;
                save=fopen("save.bin", "rb");
                fread(&Dave, 1, sizeof(PERSONAGEM), save);
                fclose(save);
                game=1;
            }
        }
        if(game_over==-1)
        {
            //caso morrer no jogo, vem pra essa tela
            game_over=mapgen1(pmapa, pporta, plevel, game_over);

            *pvidas-=1;
            //penalidade de 500 pontos na morte
            *ppontos-=500;
            if(*ppontos<0)
            {
                *ppontos=0;
            }
            (*pDave).acelerador=0;
            LIMPA_TELA
            //tela para jogador saber qual sua situacao
            Carregando(pvidas, ppontos);
            (*pDave).frames=0;
        }
        if(game_over==10)
        {
            *plevel+=1;
            //passa de fase
            game_over=mapgen1(pmapa, pporta, plevel, 0);
            (*pDave).acelerador=0;
            //tela para jogador saber qual sua situacao
            (*pDave).frames=0;
        }
        if(game_over==3)
        {
            //Finalizou o jogo!!!
            break;
        }
        if(game_over==0)
        {
            //Printa informacoes na tela
            printf("Vidas -> ");
                   for(temp=0;temp<*pvidas;temp++)
                   {
                       printf("%c ", 3);
                   }
            printf("\n\t\tLevel -> %1d\n\t\t\t\tPontos -> %05d %d", *plevel, *ppontos, Dave.frames);
            if(*pporta==1)
            {
                printf("\n\tCORRA PARA A PORTA!!!");
            }
            if(savegame>0)
            {
                savegame--;
                //variavel savegame: tempo de mostra na tela da mensagem de save
                printf("\n\n\t\tJogo salvo!!!");
            }
            else
            {
                printf("\n\n\t\t             ");
            }
        }
        //leva o cursor pro inicio da tela
        cursorxy(0,0);
    }
    LIMPA_TELA
    if(game!=0 && game_over!=4)
    {
        *ppontos=*ppontos+(*pvidas)*VIDAS;
        //mostra ranking
        mostrarank(*ppontos);
    }
    return 0;
}
