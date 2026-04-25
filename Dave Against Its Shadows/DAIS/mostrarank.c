#include<stdio.h>
#include<stdlib.h>

#define PAUSA_TELA system("pause");
#define LIMPA_TELA system("cls");

int mostrarank(int pontuacao)
{
    int temp, P[6], temp2, pontosagora;
    char nome[6][4], nomeagora[4], nometemp[3];
    for(temp=0; temp<5; temp++)
    {
        P[temp]=0;
        for(temp2=0; temp2<3; temp2++)
        {
            nome[temp][temp2]=' ';
        }
    }
    FILE *rankbin;
    FILE *ranknome;
    rankbin=fopen("ranking.bin", "rb");
    ranknome=fopen("ranknome.bin", "rb");
    if (rankbin==NULL || ranknome==NULL )
    {
        //cria novo arquivo zerado;
        fwrite(&P, 6, sizeof(int), rankbin);
        fwrite(&nome, 24, sizeof(char), ranknome);
    }
    fread(&P, 6, sizeof(int), rankbin);
    fread(&nome, 24, sizeof(char), ranknome);
    fclose(rankbin);
    fclose(ranknome);
    int repeat=1;
    if(pontuacao>P[4])
    {
        rankbin=fopen("ranking.bin", "wb");
        ranknome=fopen("ranknome.bin", "wb");
        LIMPA_TELA
        P[5]=pontuacao;
        nome[5][0]='\0';
        printf("Digite seu nome com 3 CARACTERES: ");
        fflush(stdin);
        fgets(nome[5], 4, stdin);
        //scanf(" %s", nome[5]);
        while(repeat)
        {
            repeat=0;
            for(temp=0; temp<=4; temp++)
            {
                if(P[temp+1]>P[temp])
                {
                    repeat=1;
                    pontosagora=P[temp];
                    P[temp]=P[temp+1];
                    P[temp+1]=pontosagora;
                    for(temp2=0; temp2<3; temp2++)
                    {
                        nomeagora[temp2]=nome[temp][temp2];
                        nome[temp][temp2]=nome[temp+1][temp2];
                        nome[temp+1][temp2]=nomeagora[temp2];
                    }
                }
                printf("\n");
            }
        }
        LIMPA_TELA
        fwrite(&P, 6, sizeof(int), rankbin);
        fwrite(&nome, 24, sizeof(char), ranknome);
    }
    printf("\n\tRANKING DE PONTOSSSSSSS:\n\n");
    for(temp=1; temp<=5; temp++)
    {
        for(temp2=0; temp2<temp; temp2++)
        {
            printf("  ");
        }
        printf("%d > %c%c%c - %d\n", temp, nome[temp-1][0], nome[temp-1][1], nome[temp-1][2], P[temp-1]);
    }
    printf("\n\n");
    fclose(rankbin);
    fclose(ranknome);
    PAUSA_TELA
    LIMPA_TELA
    return 0;
}
