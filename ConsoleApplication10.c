#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int sumaznamenki(int *a, int *b);
int main()
{
	int n, a, b, x;
	scanf("%d", &n);
	for (int i = 0; i < n; i++)
	{
		scanf("%d %d", &a, &b);
		x = sumaznamenki(&a, &b);
		printf("%d", x);
	}
	
}

int sumaznamenki(int *a, int *b)
{
	int zbrojznamenki = 0;
	while (a > 0)
	{
		zbrojznamenki += *a % 10;
		*a /= 10;
	}
	while (b > 0)
	{
		zbrojznamenki += *b % 10;
		*b /= 10;
	}
	return zbrojznamenki;
}