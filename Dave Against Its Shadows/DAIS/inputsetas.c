#include<conio.h>
#include<windows.h>
#include<winuser.h>
int inputa()
{
    //funcao para pegar tecla Esquerda
    if (GetAsyncKeyState(VK_LEFT))
        return 1;
    else return 0;
}
int inputs()
{
    //funcao para pegar tecla Baixo
    if (GetAsyncKeyState(VK_DOWN))
        return 1;
    else return 0;
}
int inputd()
{
    //funcao para pegar tecla Direita
    if (GetAsyncKeyState(VK_RIGHT))
        return 1;
    else return 0;
}
int inputw()
{
    //funcao para pegar tecla Cima
    if (GetAsyncKeyState(VK_UP))
        return 1;
    else return 0;
}
int inputsave()
{
    //funcao para salvar (Tabela ASCII 83)
    if (GetAsyncKeyState(83))
        return 1;
    else return 0;
}

int inputesc()
{
    //funcao para pegar tecla Cima
    if (GetAsyncKeyState(VK_ESCAPE))
        return 1;
    else return 0;
}
