#include<stdio.h>
#include<stdlib.h>
#include "joias.h"
#define AMETISTA 50
#define SAFIRA 100
#define RUBI 150
#define ANEL 200
#define COROA 300
#define TROFEU 1000
int PegaJoia(int Joia, int *pontos)
{

    switch (Joia)
    {
        case 1:
            {
                //pegar ! equivale a 50 pontos
                return ((*pontos)+AMETISTA);
            }
            case 2:
            {
                //pegar @ equivale a 100 pontos
                return ((*pontos)+SAFIRA);
            }
            case 3:
            {
                //pegar # equivale a 150 pontos
                return ((*pontos)+RUBI);
            }
            case 4:
            {
                //pegar $ equivale a 200 pontos
                return ((*pontos)+ANEL);
            }
            case 5:
            {
                //pegar % equivale a 300 pontos
                return ((*pontos)+COROA);
            }
            case 6:
            {
                //pegar T equivale a 1000 pontos
                return ((*pontos)+TROFEU);
            }
    }
}
