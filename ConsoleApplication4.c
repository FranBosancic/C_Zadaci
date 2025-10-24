#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    int dan, mjesec, godina, greske = 0, greska1 = 0, greska2 = 0, greska3 = 0, n;
    int slaganje[12] = { 0 };
    char tocka;
    const char* znak[] = { "Ribe", "Ovan", "Bik", "Blizanci", "Rak", "Lav", "Djevica", "Vaga", "Škorpion", "Strijelac", "Jarac", "Vodenjak" };

    scanf("%d%c", &dan, &tocka);
    if (dan < 0 || dan > 31)
    {
        greske++;
        greska1 = 1;
    }

    scanf("%d%c", &mjesec, &tocka);
    if (mjesec < 0 || mjesec > 31)
    {
        greske++;
        greska2 = 1;
    }


    scanf("%d%c", &godina, &tocka);
    if (godina < 1900 || godina > 2999)
    {
        greske++;
        greska3 = 1;
    }

    while (greske > 0)
    {
        if (greska1 == 1)
        {
            do
            {
                printf("Krivi unos!\n");
                scanf("%d", &dan);
            } while (dan < 0 || dan > 31);
            greske--;
            greska1 = 0;
        }
        if (greska2 == 1)
        {
            do
            {
                printf("Krivi unos!\n");
                scanf("%d", &mjesec);
            } while (mjesec < 0 || mjesec > 12);
            greske--;
            greska2 = 0;
        }
        if (greska3 == 1)
        {
            do
            {
                printf("Krivi unos!\n");
                scanf("%d", &mjesec);
            } while (godina < 1900 || godina > 2999);
            greske--;
            greska3 = 0;
        }
    }
    if ((mjesec == 2 && dan >= 19) || (mjesec == 3 && dan <= 20))
    {
        printf("Ribe\nVodeni znak");
        slaganje[0]++;
    }
    else if ((mjesec == 3 && dan >= 21) || (mjesec == 4 && dan <= 20))
    {
        printf("Ovan\nVatreni znak");
        slaganje[1]++;
    }
    else if ((mjesec == 4 && dan >= 21) || (mjesec == 5 && dan <= 21))
    {
        printf("Bik\nZemljani znak");
        slaganje[2]++;
    }
    else if ((mjesec == 5 && dan >= 22) || (mjesec == 6 && dan <= 21))
    {
        printf("Blizanci\nZra?ni znak");
        slaganje[3]++;
    }
    else if ((mjesec == 6 && dan >= 22) || (mjesec == 7 && dan <= 22))
    {
        printf("Rak\nVodeni znak");
        slaganje[4]++;
    }
    else if ((mjesec == 7 && dan >= 23) || (mjesec == 8 && dan <= 22))
    {
        printf("Lav\nVatreni znak");
        slaganje[5]++;
    }
    else if ((mjesec == 8 && dan >= 23) || (mjesec == 9 && dan <= 22))
    {
        printf("Djevica\nZemljani znak");
        slaganje[6]++;
    }
    else if ((mjesec == 9 && dan >= 23) || (mjesec == 10 && dan <= 22))
    {
        printf("Vaga\nZra?ni znak");
        slaganje[7]++;
    }
    else if ((mjesec == 10 && dan >= 23) || (mjesec == 11 && dan <= 21))
    {
        printf("Škorpion\nVodeni znak");
        slaganje[8]++;
    }
    else if ((mjesec == 11 && dan >= 22) || (mjesec == 12 && dan <= 21))
    {
        printf("Strijelac\nVatreni znak");
        slaganje[9]++;
    }
    else if ((mjesec == 12 && dan >= 22) || (mjesec == 1 && dan <= 20))
    {
        printf("Jarac\nZemljani znak");
        slaganje[10]++;
    }
    else if ((mjesec == 1 && dan >= 21) || (mjesec == 2 && dan <= 18))
    {
        printf("Vodenjak\nZra?ni znak");
        slaganje[11]++;
    }
    scanf("%d", &n);


    for (int i = 1; i <= 2; i++)
    {
        scanf("%d%c", &dan, &tocka);
        if (dan < 0 || dan > 31)
        {
            greske++;
            greska1 = 1;
        }

        scanf("%d%c", &mjesec, &tocka);
        if (mjesec < 0 || mjesec > 31)
        {
            greske++;
            greska2 = 1;
        }


        scanf("%d%c", &godina, &tocka);
        if (godina < 1900 || godina > 2999)
        {
            greske++;
            greska3 = 1;
        }

        while (greske > 0)
        {
            if (greska1 == 1)
            {
                do
                {
                    printf("Krivi unos!\n");
                    scanf("%d", &dan);
                } while (dan < 0 || dan > 31);
                greske--;
                greska1 = 0;
            }
            if (greska2 == 1)
            {
                do
                {
                    printf("Krivi unos!\n");
                    scanf("%d", &mjesec);
                } while (mjesec < 0 || mjesec > 12);
                greske--;
                greska2 = 0;
            }
            if (greska3 == 1)
            {
                do
                {
                    printf("Krivi unos!\n");
                    scanf("%d", &mjesec);
                } while (godina < 1900 || godina > 2999);
                greske--;
                greska3 = 0;
            }

            if ((mjesec == 2 && dan >= 19) || (mjesec == 3 && dan <= 20))
            {
                slaganje[0]++;
            }
            else if ((mjesec == 3 && dan >= 21) || (mjesec == 4 && dan <= 20))
            {
                slaganje[1]++;
            }
            else if ((mjesec == 4 && dan >= 21) || (mjesec == 5 && dan <= 21))
            {
                slaganje[2]++;
            }
            else if ((mjesec == 5 && dan >= 22) || (mjesec == 6 && dan <= 21))
            {
                slaganje[3]++;
            }
            else if ((mjesec == 6 && dan >= 22) || (mjesec == 7 && dan <= 22))
            {
                slaganje[4]++;
            }
            else if ((mjesec == 7 && dan >= 23) || (mjesec == 8 && dan <= 22))
            {
                slaganje[5]++;
            }
            else if ((mjesec == 8 && dan >= 23) || (mjesec == 9 && dan <= 22))
            {
                slaganje[6]++;
            }
            else if ((mjesec == 9 && dan >= 23) || (mjesec == 10 && dan <= 22))
            {
                slaganje[7]++;
            }
            else if ((mjesec == 10 && dan >= 23) || (mjesec == 11 && dan <= 21))
            {
                slaganje[8]++;
            }
            else if ((mjesec == 11 && dan >= 22) || (mjesec == 12 && dan <= 21))
            {
                slaganje[9]++;
            }
            else if ((mjesec == 12 && dan >= 22) || (mjesec == 1 && dan <= 20))
            {
                slaganje[10]++;
            }
            else if ((mjesec == 1 && dan >= 21) || (mjesec == 2 && dan <= 18))
            {
                slaganje[11]++;
            }

            for (int i = 0; i < 12; i++)
            {
                if (slaganje[i] == 2)
                {
                    printf("Sa znakom %d%c%d%c%d%c %s ne slaze se najbolje.", dan, tocka, mjesec, tocka, godina, tocka, znak[i]);
                    slaganje[i]--;
                }
            }
        }

        return 0;
    }
