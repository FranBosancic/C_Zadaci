#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

#define MAX 50
char** trim(char mat[][6], int* rezN, int* rezM);
char** rotate90(char** predmet, int n, int m);
int locate(char kofer[][MAX], int n, int m, char** predmet, int pN, int pM);
int main()
{
	int n, m, k;
	scanf("%d%d", &n, &m);

	char** kofer = (char**)malloc(n * sizeof(char*));
	for (int i = 0; i < n; i++)
	{
		kofer[i] = (char*)malloc(m * sizeof(char));
	}
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			scanf(" %c", &kofer[i][j]);
		}
	}
	scanf("%d", &k);


	char** s, ** z, ** zz, ** zzz;
	char a[6][6];
	int b = 0, c = 0, locirano = 0;
	for (int j = 0; j < 6; j++)
	{
		for (int z = 0; z < 6; z++)
		{
			scanf(" %c", &a[j][z]);
		}
	}


	s = trim(a, &b, &c);
	printf("\n");
	for (int i = 0; i < b; i++)
	{
		for (int j = 0; j < c; j++)
		{
			printf("%c", s[i][j]);
		}
		printf("\n");
	}
	printf("\n");
	z = rotate90(s, b, c);
	for (int i = 0; i < c; i++)
	{
		for (int j = 0; j < b; j++)
		{
			printf("%c", z[i][j]);
		}
		printf("\n");
	}
	printf("\n");
	zz = rotate90(z, c, b);
	for (int i = 0; i < b; i++)
	{
		for (int j = 0; j < c; j++)
		{
			printf("%c", zz[i][j]);
		}
		printf("\n");
	}
	printf("\n");
	zzz = rotate90(zz, b, c);
	for (int i = 0; i < c; i++)
	{
		for (int j = 0; j < b; j++)
		{
			printf("%c", zzz[i][j]);
		}
		printf("\n");
	}
	locirano = locate(kofer, n, m, s, b, c);
	printf("\n%d", locirano);
	locirano = locate(kofer, n, m, z, c, b);
	printf("\n%d", locirano);
	locirano = locate(kofer, n, m, zz, b, c);
	printf("\n%d", locirano);
	locirano = locate(kofer, n, m, zzz, c, b);
	printf("\n%d", locirano);

	return 0;
}

char** trim(char mat[][6], int* rezN, int* rezM)
{

	int micesered[6] = { 0 }, micesestupac[6] = { 0 };
	int br = 0;

	//PROVJERA REDOVA
	for (int i = 0; i < 6; i++)
	{
		for (int j = 0; j < 6; j++)
		{
			if (mat[i][j] == '.')
			{
				br++;
			}
		}
		if (br == 6)
		{
			micesered[i] = 1;
		}
		br = 0;
	}
	//BROJ REDOVA NOVE MATRICE (SMANJENE)
	for (int i = 0; i < 6; i++)
	{
		if (micesered[i] != 1)
		{
			(*rezN)++;
		}
	}

	//PROVJERA STUPACA
	for (int i = 0; i < 6; i++)
	{
		for (int j = 0; j < 6; j++)
		{
			if (mat[j][i] == '.')
			{
				br++;
			}
		}
		if (br == 6)
		{
			micesestupac[i] = 1;
		}
		br = 0;
	}
	//BROJ STUPACA NOVE MATRICE (SMANJENE)
	for (int i = 0; i < 6; i++)
	{
		if (micesestupac[i] != 1)
		{
			(*rezM)++;
		}
	}


	//MALOCIRANJE MEMORIJE SMANJENE MATRICE
	char** smanjenam = (char**)malloc(*rezN * sizeof(char*));
	for (int i = 0; i < *rezN; i++)
	{
		smanjenam[i] = (char*)malloc(*rezM * sizeof(char));
	}


	//IZRADA SMANJENE MATRICE
	int novired = 0, novistupac;
	for (int i = 0; i < 6; i++) {
		if (micesered[i] == 1) {
			continue;
		}

		novistupac = 0;
		for (int j = 0; j < 6; j++) {
			if (micesestupac[j] != 1) {
				smanjenam[novired][novistupac] = mat[i][j];
				novistupac++;
			}
		}
		novired++;
	}

	return smanjenam;
}
char** rotate90(char** predmet, int n, int m)
{
	char** zarotirana = (char**)malloc(m * sizeof(char*));
	for (int i = 0; i < m; i++)
	{
		zarotirana[i] = (char*)malloc(n * sizeof(char));
	}

	// TRANSPONIRANJE
	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (predmet[j][i] == '|')
			{
				zarotirana[i][j] = '-';
			}
			else if (predmet[j][i] == '-')
			{
				zarotirana[i][j] = '|';
			}
			else
			{
				zarotirana[i][j] = predmet[j][i];
			}
		}
	}

	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n / 2; j++)
		{
			char temp = zarotirana[i][j];
			zarotirana[i][j] = zarotirana[i][n - j - 1];
			zarotirana[i][n - j - 1] = temp;
		}
	}

	return zarotirana;
}
int locate(char kofer[][MAX], int n, int m, char** predmet, int pN, int pM)
{
	int razlicitel = 0, nadeno = 0;

	for (int i = 0; i < pN; i++)
	{
		for (int j = 0; j < pM; j++)
		{
			if (predmet[i][j] != '.')
			{
				razlicitel++;
			}
		}
	}

	for (int i = 0; i <= n - pN; i++)
	{
		for (int j = 0; j <= m - pM; j++)
		{
			int br = 0;
			for (int k = i; k < pN + i; k++)
			{
				for (int l = j; l < pM + j; l++)
				{
					if ((predmet[k][l] == kofer[k][l]) && predmet[k][l] != '.')
					{
						br++;
					}
				}
			}
			if (br == razlicitel)
			{
				nadeno = 1;
				return nadeno;
			}
		}
	}

	return nadeno;
}
