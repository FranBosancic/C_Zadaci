#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int sumaznamenki(int* a, int* b);
int djelitelji(int* a, int* b);

int main()
{
    int n, a, b, x[150], y, z;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d%d", &a, &b);
        y = sumaznamenki(&a, &b);
        z = djelitelji(&a, &b);
        printf("%d %d\n", y, z);
        x[i] = y % z;
    }

    int zamjena = 1;
    do
    {
        zamjena = 0;
        for (int i = 0; i < n - 1; i++)
        {
            if (x[i + 1] > x[i])
            {
                int t = x[i];
                x[i] = x[i + 1];
                x[i + 1] = t;
                zamjena = 1;
            }
        }
    } while (zamjena);

    for (int i = 0; i < n; i++)
    {
        printf("%d", x[i]);
        if (i != n - 1)
        {
            printf(", ");
        }
    }
}

int sumaznamenki(int* a, int* b)
{
    int zbrojznamenki = 0;
    while (*a > 0)
    {
        zbrojznamenki += *a % 10;
        *a /= 10;
    }
    while (*b > 0)
    {
        zbrojznamenki += *b % 10;
        *b /= 10;
    }
    return zbrojznamenki;
}

int djelitelji(int* a, int* b)
{
    int d = 0;
    for (int i = 2; i <= (*a / 2); i++)
    {
        if ((*a) % i == 0)
        {
            d++;
        }
    }
    for (int i = 2; i <= (*b / 2); i++)
    {
        if ((*b) % i == 0)
        {
            d++;
        }
    }
    return d;
}
