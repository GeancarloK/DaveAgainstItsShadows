#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<conio.h>
#include<time.h>

#define PAUSA_TELA system("pause");
#define LIMPA_TELA system("cls");

void historia(int level)
{
    switch(level)
    {
    case 1:
    {
        int temp;
        LIMPA_TELA
        printf("\n\n\t\t%c |  ", 2);
        Sleep(2000);
        LIMPA_TELA
        Sleep(1000);
        printf("Voce eh fraco");
        Sleep(2000);
        LIMPA_TELA
        Sleep(2000);
        printf("\n\n\t\t%c | %c", 2, 2);
        Sleep(1500);
        for(temp=200; temp>0; temp=temp-10)
        {
            Sleep(temp/40);
            LIMPA_TELA
            if((temp/10)%2==0)
            {
                printf("\n\n\t\t%c | %c", 2, 2);
            }
            else
            {
                printf("\n\n\t\t%c | %c", 2, 1);
            }

        }
        LIMPA_TELA
        printf("\n\n\t\t%c | %c", 2, 1);
        Sleep(1000);
        LIMPA_TELA
        Sleep(2000);
        printf("\n\n\t\t\tCarregando mapa");
        Sleep(700);
        printf(" %c", 1);
        Sleep(700);
        printf(" %c", 1);
        Sleep(700);
        printf(" %c", 1);
        Sleep(700);
        LIMPA_TELA

        break;
    }
    case 2:
    {
        int temp;
        LIMPA_TELA
        Sleep(1000);
        printf("Voce realmente acha que pode fugir de mim, Dave?");
        Sleep(2000);
        LIMPA_TELA
        Sleep(1000);
        printf("Voce eh uma piada %c", 1);
        Sleep(2000);
        LIMPA_TELA
        Sleep(2000);
        for(temp=0; temp<1500; temp++)
        {
            printf("Patetico %c ", 1);
        }
        LIMPA_TELA

        break;
    }
    case 3:
    {
        int temp;
        LIMPA_TELA
        Sleep(1000);
        printf("HA ");
        Sleep(5000);
        for(temp=0; temp<20000; temp++)
        {
            printf("HA ");
        }
        printf("\n\nEu estou chegando mais perto . . .");
        Sleep(2000);
        LIMPA_TELA

        break;
    }
    case 4:
    {
        LIMPA_TELA
        Sleep(1000);
        printf("Dave . . .\n\n");
        Sleep(2000);
        printf("apenas\n\n");
        Sleep(3000);
        printf("pare com isso.");
        Sleep(2000);
        LIMPA_TELA
        Sleep(1000);
        printf("Voce ta perdendo seu tempo.\n");
        Sleep(2000);
        break;
    }
    case 5:
    {
        LIMPA_TELA
        printf("Pode pegar quantos trofeus voce quiser\n\n");
        Sleep(3000);
        printf("eles nao vao te proteger das sombras, Dave.");
        Sleep(3000);
        LIMPA_TELA
        Sleep(1500);
        printf("Principalmente quando essas sombras vivem dentro de voce %c", 1);
        Sleep(3000);
        LIMPA_TELA
        break;
    }
    case 6:
    {
        //return 3 para sair do loop e terminar jogo com ranking
        LIMPA_TELA
        Sleep(500);
        printf(" .");
        Sleep(500);
        printf(" .");
        Sleep(500);
        printf(" .");
        Sleep(1500);
        LIMPA_TELA
        Sleep(1200);
        printf("Isso eh impossivel . . .");
        Sleep(1500);
        LIMPA_TELA
        Sleep(1200);
        printf("Nao vai ficar assim . . .\n\n");
        Sleep(1500);
        printf("Dave! \n");
        Sleep(1200);
        LIMPA_TELA
        printf("Na proxima eu vou te alcancar.\n\n");
        Sleep(1500);
        LIMPA_TELA
        Sleep(3000);
        printf("Voce nao pode fugir de mim, Dave\n\n");
        Sleep(1500);
        printf("Afinal\n\n");
        Sleep(2000);
        printf("Eu sou voce %c", 1);
        Sleep(3000);
        LIMPA_TELA
        printf("Eu sou voce %c", 1);
        Sleep(2000);
        LIMPA_TELA
        printf("Eu sou voce %c", 2);
        Sleep(2000);
        LIMPA_TELA
        printf("E voce sou eu %c", 2);
        Sleep(1000);
        LIMPA_TELA
        printf("E voce sou eu %c", 1);
        Sleep(1000);
        LIMPA_TELA
        printf("E eh por isso que sei que voce nao me fara mal %c", 2);
        Sleep(3000);
        LIMPA_TELA
        Sleep(1000);
        printf("5 Trofeus?\n\n", 2, 1);
        Sleep(2000);
        printf("Isso nao eh pra qualquer um");
        Sleep(2000);
        LIMPA_TELA
        printf("Vai la campeao!!!");
        Sleep(1500);
        LIMPA_TELA
        printf("Abrace suas sombras %c%c", 2, 1);
        Sleep(2000);
        LIMPA_TELA
        Sleep(3000);
        printf("E seja feliz!");
        Sleep(2000);
        LIMPA_TELA
        printf("\n\n\t\t%c DAVE AGAINST ITS SHADOWS %c\n\n\t\tObrigado por Jogar!!!\n\n", 2, 1);
        Sleep(5000);
        LIMPA_TELA
        Sleep(500);
        break;
    }
    }
}
