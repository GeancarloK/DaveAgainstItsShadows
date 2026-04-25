#include<stdio.h>
#include<stdlib.h>

#include "carregando.h"

int NovaFase(int *pvidas, int *ppontos)
{
    //tela para proxima fase
    printf("\n\n\t\tParabens!!!\n\t\tProxima fase:");
    //chama proxima fase
    Carregando(pvidas, ppontos);
    return 10;
}
