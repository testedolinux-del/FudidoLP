#include <stdlib.h>
#include <stdio.h>
/*
NA PROVA DE YONARA A PRIMEIRA QUESTÃO FALAVA DE UM DATACENTER QUE TINHA 10 SALAS
EM CADA SALA TINHA 5 DECKS
EM CADA DECK TINHA 3 SENSORES
LOGO A CADA 3 SENSORES É A TEMP DE UM DECK
A CADA 5 DECK É A TEMP DE UMA SALA

A) TEMPERATURA MEDIA DE CADA SALA
B) TEMPERATURRA DE CADA RACK
C) DEVE MOSTRAR TODOS OS SENSORES QUE PASSOU DE 80 GRAUS E ONDE ESTA LOCALIZADO

MINHA LOGICA FOI ESSA BY CAUÃ EDUARRDO
*/
int main()
{
    int salas[10][5][3];
    int sensores[150];
    int temprack[50];
    int tempsala[10];
    int sala, rack, nivel;
    int a = 0, b = 0, c = 0, d = 0, f = 0, g = 0, h = 0, i = 0, j = 0;
    int rackmaior = 0, rackmenor = 999, maiorsala = 0, menorsala = 999;
    int mediarack = 0, mediasala = 0;

    // Calculando todos os sensores
    for (sala = 0; sala < 10; sala++)
    {
        for (rack = 0; rack < 5; rack++)
        {
            for (nivel = 0; nivel < 3; nivel++)
            {
                salas[sala][rack][nivel] = a;
                // Só pra eu saber que ta tendo temp
                sensores[a] = salas[sala][rack][nivel];
                a++;
            }
        }
    }
    // Ja que a cada 3 sensores é um deck, logo é a temp de um deck
    for (sala = 0; sala < 10; sala++)
    {
        for (rack = 0; rack < 5; rack++)
        {
            temprack[b] = salas[sala][rack][0] + salas[sala][rack][1] + salas[sala][rack][2];
            mediarack = mediarack + temprack[b];
            b++;
        }
    }
    // Ja que a cada 5 deck é uma sala, logo é a temp de uma sala
    for (c = 0; c < 50; c += 5)
    {
        tempsala[d] = temprack[c] + temprack[c + 1] + temprack[c + 2] + temprack[c + 3] + temprack[c + 4];
        mediasala = mediasala+tempsala[d];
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
        if (rackmaior < temprack[j])
        {
            rackmaior = temprack[j];
        }
        if (rackmenor > temprack[j])
        {
            rackmenor = temprack[j];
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
        printf("Temp do Deck[%d]: %d\n", g + 1, temprack[g]);
    }
    // temp das salas
    for (h = 0; h < 10; h++)
    {
        printf("Temp da Sala[%d]: %d\n", h + 1, tempsala[h]);
    }

    // Aqui ele vai listar todos que passaram de 80
    for (sala = 0; sala < 10; sala++)
    {
        for (rack = 0; rack < 5; rack++)
        {
            for (nivel = 0; nivel < 3; nivel++)
            {
                if (salas[sala][rack][nivel] > 145)
                {
                    printf("Na sala %d no deck %d o sensor %d chegou a 145*\n", sala + 1, rack + 1, nivel + 1);
                }
            }
        }
    }

    //Temp meedia das salas
    printf("A media temp das Salas: %d\n", mediasala/10);
    printf("A media temp dos Rack: %d\n", mediarack/50);
    printf("A temperatura do maior Rack: %d\n", rackmaior);
    printf("A temperatura do maior Rack: %d\n", rackmenor);
    printf("A temperatura da maior Sala: %d\n", maiorsala);
    printf("A temperatura da menor sala: %d\n", menorsala);

    return 0;
}