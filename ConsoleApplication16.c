#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

pronadjiFilm(char* polica, int r, int s, int* redakPronadjenog, int* stupacPronadjenog);
int main()
{
    int r, s, pronr, prons;
    scanf("%d%d", &r, &s);
    char** matrica = (char**)malloc(r * sizeof(char*));
    for (int i = 0; i < r; i++)
    {
        matrica[i] = (char*)malloc(s * sizeof(int));
    }

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < s; j++)
        {
            scanf(" %c", &matrica[i][j]);
        }
    }
    pronadjiFilm(matrica, r, s, &pronr, &prons);
    printf("%d %d", pronr, prons);
    return 0;
}

pronadjiFilm(char** polica, int r, int s, int* redakPronadjenog, int* stupacPronadjenog)
{
    int a = 0;
    for (int i = r - 1; i >= 0; i--)
    {
        for (int j = 0; j < s - 2; j++)
        {
            if (polica[i][j] == 'N' && polica[i][j + 1] == 'N' && polica[i][j + 2] == 'N')
            {
                *redakPronadjenog = i; 
                *stupacPronadjenog = j + 1;
                a = 1;
                break;
            }

        }
        if (a == 1)
        {
            break;
        }
    }
    if (a != 1)
    {
        *redakPronadjenog = -1;
        *stupacPronadjenog = -1;
    }
}
