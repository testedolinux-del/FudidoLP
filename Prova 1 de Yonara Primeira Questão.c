#include <stdlib.h>
#include <stdio.h>
/*
NA PROVA DE YONARA A PRIMEIRA QUESTÃO FALAVA DE UM DATACENTER QUE TINHA 10 SALAS
EM CADA SALA TINHA 5 DECKS
EM CADA DECK TINHA 3 SENSORES
LOGO A CADA 3 SENSORES É A TEMP DE UM DECK
A CADA 5 DECK É A TEMP DE UMA SALA

A) PEDIA AS TEMP DE CADA SALA E DE CADA DECK
B) PEDIA A MENOR E MAIOR TEMP DAS SALAS E DECK
C) QUERIA QUE MOSTRASSE ONDE ESTA LOCALIZADO O SENSOR QUE PASSASE DE CERTA TEMP

MINHA LOGICA FOI ESSA BY CAUÃ EDUARRDO
*/
int main()
{
    int salas[10][5][3];
    int sensores[150];
    int tempdeck[50];
    int tempsala[10];
    int sala, deck, nivel;
    int a = 0, b = 0, c = 0, d = 0, f = 0, g = 0, h = 0, i = 0, j = 0;
    int deckmaior = 0, deckmenor = 999, maiorsala = 0, menorsala = 999;

    // Calculando todos os sensores
    for (sala = 0; sala < 10; sala++)
    {
        for (deck = 0; deck < 5; deck++)
        {
            for (nivel = 0; nivel < 3; nivel++)
            {
                salas[sala][deck][nivel] = a;
                // Só pra eu saber que ta tendo temp
                sensores[a] = salas[sala][deck][nivel];
                a++;
            }
        }
    }
    // Ja que a cada 3 sensores é um deck, logo é a temp de um deck
    for (sala = 0; sala < 10; sala++)
    {
        for (deck = 0; deck < 5; deck++)
        {
            tempdeck[b] = salas[sala][deck][0] + salas[sala][deck][1] + salas[sala][deck][2];
            b++;
        }
    }
    // Ja que a cada 5 deck é uma sala, logo é a temp de uma sala
    for (c = 0; c < 50; c += 5)
    {
        tempsala[d] = tempdeck[c] + tempdeck[c + 1] + tempdeck[c + 2] + tempdeck[c + 3] + tempdeck[c + 4];
        d++;
    }

    // Maiores e Menores temp das salas
    for (i = 0; i < 10; i++)
    {
        if (maiorsala < tempsala[i])
        {
            maiorsala = tempsala[i];
        }
        if (menorsala > tempsala[i])
        {
            menorsala = tempsala[i];
        }
    }
    // Maiores e Menores temp das decks
    for (j = 0; j < 50; j++)
    {
        if (deckmaior < tempdeck[j])
        {
            deckmaior = tempdeck[j];
        }
        if (deckmenor > tempdeck[j])
        {
            deckmenor = tempdeck[j];
        }
    }

    // EXIBIÇÃO DE TODOS OS VALORES
    // As temp de todos os sensores
    for (f = 0; f < 150; f++)
    {
        printf("Temp do Sensor[%d]: %d\n", f + 1, sensores[f]);
    }
    // temp dos deck
    for (g = 0; g < 50; g++)
    {
        printf("Temp do Deck[%d]: %d\n", g + 1, tempdeck[g]);
    }
    // temp das salas
    for (h = 0; h < 10; h++)
    {
        printf("Temp da Sala[%d]: %d\n", h + 1, tempsala[h]);
    }

    // Aqui ele vai listar todos que passaram de 80
    for (sala = 0; sala < 10; sala++)
    {
        for (deck = 0; deck < 5; deck++)
        {
            for (nivel = 0; nivel < 3; nivel++)
            {
                if (salas[sala][deck][nivel] > 145)
                {
                    printf("Na sala %d no deck %d o sensor %d chegou a 145*\n", sala + 1, deck + 1, nivel + 1);
                }
            }
        }
    }
    printf("A temperatura do maior Deck: %d\n", deckmaior);
    printf("A temperatura do maior Deck: %d\n", deckmenor);
    printf("A temperatura da maior Sala: %d\n", maiorsala);
    printf("A temperatura da menor sala: %d\n", menorsala);

    return 0;
}