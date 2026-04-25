#include<stdio.h>
#include<stdlib.h>
#define PAUSA_TELA system("pause");
#define LIMPA_TELA system("cls");

void Carregando(int *vidas, int *pontos)
{
    //tela para comecar/recomecar fase
    printf("\n\n\t\tVidas: %d\n\t\tPontos: %05d\n\n\t\t\tCarregando mapa", *vidas, *pontos);
    Sleep(700);
    printf(" %c", 1);
    Sleep(700);
    printf(" %c", 1);
    Sleep(700);
    printf(" %c", 1);
    Sleep(700);
    LIMPA_TELA
}
