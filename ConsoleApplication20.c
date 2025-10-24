#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* generirajNiz(char* poruka, int brSlovaPrije, int brSlovaPoslije);
int main() {
	srand(1000);
	int brojevi[6];
	char poruka[10000], *niz1, *niz2, *niz3;
	scanf("%s", poruka);
	for (int i = 0; i < 6; i++)
	{
		scanf("%d", &brojevi[i]);
	}



	char* zajniz = NULL;
	zajniz = generirajNiz(poruka, brojevi[0], brojevi[1], brojevi[2], brojevi[3], brojevi[4], brojevi[5]);
	printf("%s", zajniz);
	return 0;
}

char* generirajNiz(char* poruka, int brSlovaPrije1, int brSlovaPoslije1, int brSlovaPrije2, int brSlovaPoslije2, int brSlovaPrije3, int brSlovaPoslije3)
{
	srand(1000);
	int duljinaniza1 = strlen(poruka) + brSlovaPrije1 + brSlovaPoslije1;
	int duljinaniza2 = strlen(poruka) + brSlovaPrije2 + brSlovaPoslije2;
	int duljinaniza3 = strlen(poruka) + brSlovaPrije3 + brSlovaPoslije3;
	char* generiraniniz = (char*)malloc((duljinaniza1 + duljinaniza2 + duljinaniza3 + 2 + 1) * sizeof(char));
	char c;
	int a;

	for (int i = 0; i < brSlovaPrije1; i++)
	{
		a = rand() % 62;
		if (a < 10)
		{
			generiraniniz[i] = '0' + a;
		}
		else if (a >= 10 && a <= 35)
		{
			c = a + 55;
			generiraniniz[i] = c;
		}
		else if (a >= 36 && a <= 61)
		{
			c = a + 61;
			generiraniniz[i] = c;
		}
	}

	for (int i = brSlovaPrije1; i < brSlovaPrije1 + strlen(poruka); i++)
	{
		generiraniniz[i] = poruka[i - brSlovaPrije1];
	}

	for (int i = brSlovaPrije1 + strlen(poruka); i < brSlovaPrije1 + strlen(poruka) + brSlovaPoslije1; i++)
	{
		a = rand() % 62;
		if (a < 10)
		{
			generiraniniz[i] = '0' + a;
		}
		else if (a >= 10 && a <= 35)
		{
			c = a + 55;
			generiraniniz[i] = c;
		}
		else if (a >= 36 && a <= 61)
		{
			c = a + 61;
			generiraniniz[i] = c;
		}
	}
	generiraniniz[brSlovaPrije1 + strlen(poruka) + brSlovaPoslije1] = '!';


	int x = duljinaniza1 + 1;
	for (int i = x; i < x + brSlovaPrije2; i++)
	{
		a = rand() % 62;
		if (a < 10)
		{
			generiraniniz[i] = '0' + a;
		}
		else if (a >= 10 && a <= 35)
		{
			c = a + 55;
			generiraniniz[i] = c;
		}
		else if (a >= 36 && a <= 61)
		{
			c = a + 61;
			generiraniniz[i] = c;
		}
	}
	int b = 0;
	for (int i = x + brSlovaPrije2; i < x + brSlovaPrije2 + strlen(poruka); i++)
	{
		generiraniniz[i] = poruka[b];
		b++;
	}

	for (int i = x + brSlovaPrije2 + strlen(poruka); i < x + brSlovaPrije2 + strlen(poruka) + brSlovaPoslije2; i++)
	{
		a = rand() % 62;
		printf(" %d ", a);
		if (a < 10)
		{
			generiraniniz[i] = '0' + a;
		}
		else if (a >= 10 && a <= 35)
		{
			c = a + 55;
			generiraniniz[i] = c;
		}
		else if (a >= 36 && a <= 61)
		{
			c = a + 61;
			generiraniniz[i] = c;
		}
	}
	generiraniniz[duljinaniza1 + 1 + duljinaniza2] = '#';

	x = duljinaniza1 + duljinaniza2 + 2;
	for (int i = x; i < x + brSlovaPrije3; i++)
	{
		a = rand() % 62;
		if (a < 10)
		{
			generiraniniz[i] = '0' + a;
		}
		else if (a >= 10 && a <= 35)
		{
			c = a + 55;
			generiraniniz[i] = c;
		}
		else if (a >= 36 && a <= 61)
		{
			c = a + 61;
			generiraniniz[i] = c;
		}
	}
	b = 0;
	for (int i = x + brSlovaPrije3; i < x + brSlovaPrije3 + strlen(poruka); i++)
	{
		generiraniniz[i] = poruka[b];
		b++;
	}

	for (int i = x + brSlovaPrije3 + strlen(poruka); i < x + brSlovaPrije3 + strlen(poruka) + brSlovaPoslije3; i++)
	{
		a = rand() % 62;
		if (a < 10)
		{
			generiraniniz[i] = '0' + a;
		}
		else if (a >= 10 && a <= 35)
		{
			c = a + 55;
			generiraniniz[i] = c;
		}
		else if (a >= 36 && a <= 61)
		{
			c = a + 61;
			generiraniniz[i] = c;
		}
	}
	generiraniniz[x + brSlovaPrije3 + strlen(poruka) + brSlovaPoslije3] = '\0';
	return generiraniniz;
}