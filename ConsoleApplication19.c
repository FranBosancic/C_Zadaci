#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* generirajNiz(char* poruka, int brSlovaPrije, int brSlovaPoslije);
int main() {
	srand(1000);
	int brojevi[6];
	char poruka[100], *niz1, niz2, niz3;
	scanf("%s", poruka);
	for (int i = 0; i < 6; i++)
	{
		scanf("%d", &brojevi[i]);
	}

	niz1 = generirajNiz(poruka, brojevi[0], brojevi[1]);
	printf("%s", niz1);
    return 0;
}

char* generirajNiz(char* poruka, int brSlovaPrije, int brSlovaPoslije)
{
	srand(1000);
	char* generiraniniz = (char*)malloc((strlen(poruka) + brSlovaPrije + brSlovaPoslije + 1) * sizeof(char));
	char a;
	for (int i = 0; i < brSlovaPrije; i++)
	{
		a = rand();
		if (a < 10)
		{
			generiraniniz[i] = (int)a;
		}
		else if (a >= 10 && a <= 35)
		{
			generiraniniz[i] =  (char) (a + 55);
		}
		else if (a >= 36 && a <= 61)
		{
			generiraniniz[i] =  (char) (a + 61);
		}
	}

	for (int i = brSlovaPrije; i < brSlovaPrije + strlen(poruka); i++)
	{
		generiraniniz[i] = poruka[i - brSlovaPrije];
	}

	for (int i = brSlovaPrije + strlen(poruka); i < brSlovaPrije + strlen(poruka) + brSlovaPoslije; i++)
	{
		a = rand();
		if (a < 10)
		{
			generiraniniz[i] = (int)a;
		}
		else if (a >= 10 && a <= 35)
		{
			generiraniniz[i] = (char)(a + 55);
		}
		else if (a >= 36 && a <= 61)
		{
			generiraniniz[i] = (char)(a + 61);
		}
	}
	generiraniniz[brSlovaPrije + strlen(poruka) + brSlovaPoslije] = '\0';

	return generiraniniz;
}