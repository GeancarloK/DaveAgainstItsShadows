#include<stdio.h>
#include<stdlib.h>

#define PAUSA_TELA system("pause");
#define LIMPA_TELA system("cls");

int morte(int *vidas, int *pontos)
{

    if(*vidas>0)
    {
        //morre mas continua jogo
        return -1;
    }
    else
    {
        int temp;
        //finaliza jogo
        LIMPA_TELA
        for(temp=0; temp<20000; temp++)
        {
            printf("%c ", 1);
        }
        for(temp=0; temp<20000; temp++)
        {
            printf("EU TE AVISEI %c\n\n", 1);
        }
        for(temp=0; temp<20000; temp++)
        {
            printf("AGORA %c\n\n", 1);
        }
        for(temp=0; temp<20000; temp++)
        {
            printf("SUA SOMBRA TE CONSUMIRA %c\n\n", 1);
        }
        for(temp=0; temp<20000; temp++)
        {
            printf("HA");
        }
        LIMPA_TELA
        PAUSA_TELA
        return 1;
    }
}
