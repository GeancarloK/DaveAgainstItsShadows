#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<windows.h>

#define LIMPA_TELA system("cls");
#define PAUSA_TELA system("pause");

int menu(int playing)
{
    char opcao;
    printf("\n\t  ////////////////////////////////////\n\t /// %c Dave Against Its Shadows %c ///\n\t////////////////////////////////////\n", 2, 1);
    Sleep(1000);
    if(playing==1)
    {
        printf("\n\t*Para salvar progresso aperte S durante jogo*\n\n\tV - Voltar ao jogo");
    }
    printf("\n\tN - Novo jogo\n\tC - Carregar jogo\n\tR - Ranking dos TOP 5\n\tS - Sair");
    printf("\n\n\t\tComando: ");
    scanf(" %c", &opcao);

    // int game eh 5 para repeir menu, 1 para novo jogo, 2 para carregar, 3 para ranking, 0 para sair

    switch (opcao)
    {
    case 'n':
    {
        LIMPA_TELA
        //novo jogo
        return 1;
    }
    case 'c':
    {
        LIMPA_TELA
        //carrega jogo
        FILE *save;
        save=fopen("save.bin", "rb");

        if(save==NULL)
        {
            fclose(save);
            LIMPA_TELA
            printf("\n\n\t\tArquivo de carregamento nao encontrado...\n\n");
            PAUSA_TELA
            LIMPA_TELA
            return 5;
        }
        else
        {
            return 2;
        }
    }
    case 'r':
    {
        LIMPA_TELA
        //mostra ranking
        return 3;
    }
    case 's':
    {
        LIMPA_TELA
        //sai do jogo
        return 0;
    }
    case 'v':
    {
        LIMPA_TELA
        //retoma jogo
        return 4;
    }
    default:
    {
        LIMPA_TELA
        //repete
        return 5;
    }
    }
}
