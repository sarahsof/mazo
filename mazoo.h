#ifndef FUNCIONES_H
#define FUNCIONES_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>


typedef struct {
    int valor;     
    char figura;   
} Carta;

// propotipos
void intercambia(Carta *a, Carta *b);
void barajar(Carta mazo[ ], int tubi, int veces);
void repartir(Carta mazo[], int cantidad);

// funciones

void intercambia(Carta *a, Carta *b)
{
    Carta temp = *a;
    *a = *b;
    *b = temp;
}

void barajar(Carta mazo[], int tubi, int veces)
{
    for (int i = 0; i < veces; i++)
    {
        int x = rand() % tubi;
        int y = rand() % tubi;
        intercambia(&mazo[x], &mazo[y]);
    }
}
// a partir de 10
void repartir(Carta mazo[], int cantidad)
{
    for (int i = 0; i < cantidad; i++)
    {
        printf("Carta %d: ", i + 1);

        switch (mazo[i].valor)
        {
            case 1:  printf("as"); break;
            case 11: printf("jota"); break;
            case 12: printf("quina"); break;
            case 13: printf("rey"); break;
            default: printf("%d", mazo[i].valor);
        }

        printf(" de %c\n", mazo[i].figura);
    }
}

#endif
