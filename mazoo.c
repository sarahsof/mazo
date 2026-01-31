//30/01/26
//Sarah Raygoza

#include <stdio.h>
#include <stdlib.h>
#include "mazoo.h"

int main()
{
    Carta mazo[52];              
    char figuras[] = {'C','D','T','E'}; 
    int x = 0;

    srand(time(NULL));

 
    for (int j = 0; j < 4; j++)
    {
        for (int i = 1; i <= 13; i++)
        {
            mazo[x].figura = figuras[j];
            mazo[x].valor = i;
            x++;
        }
    }

    int veces;
    printf("veces que van a barajear\n");
    scanf("%d", &veces);

    barajar(mazo, 52, veces);

    int cantidad;
    printf("cuantas cartas:\n");
    scanf("%d", &cantidad);

    if (cantidad > 52)
        cantidad = 52;

    repartir(mazo, cantidad);

    return 0;
}









/*
//baraja inglesa de 52 cartas
//sin jokers? 
