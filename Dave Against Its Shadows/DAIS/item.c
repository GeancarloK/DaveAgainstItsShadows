#include<stdio.h>
#include<stdlib.h>
#include "joias.h"
int item(char proximo, int *pontos, int *porta, int *vidas)
{
    switch (proximo)
    {
    case '!':
    {
        *pontos=PegaJoia(1, pontos);
        return 0;
        break;
    }
    case '@':
    {
        *pontos=PegaJoia(2, pontos);
        return 0;
        break;
    }
    case '#':
    {
        *pontos=PegaJoia(3, pontos);
        return 0;
        break;
    }
    case '$':
    {
        *pontos=PegaJoia(4, pontos);
        return 0;
        break;
    }
    case '%':
    {
        *pontos=PegaJoia(5, pontos);
        return 0;
        break;
    }
    case 'T':
    {
        *pontos=PegaJoia(6, pontos);
        *porta=1;
        return 0;
        break;
    }
    case 'V':
    {
        *vidas+=1;
        return 0;
        break;
    }
    }
}
