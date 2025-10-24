#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	int matrica[100][100], red, stup;
	scanf("%d%d", &red, &stup);
	for (int i = 0; i < red; i++)
	{
		for (int j = 0; j < stup; j++)
		{
			scanf("%d", &matrica[i][j]);
		}
	}
	printf("\n");
	int sjever = 0, jug = 0, a = red, ner = 0, spob = 0, pjug = 0;
	for (int i = 0; i < stup; i++)
	{
		for (int j = 0; j < red - 1; j++)
		{
			if (matrica[j][i] > matrica[j + 1][i])
			{
				
				if ((matrica[j + 1][i] - matrica[j][i]) < 0)
				{
					sjever += (matrica[j + 1][i] - matrica[j][i]) * -0.5;
				}
				else
				{
					sjever += (matrica[j + 1][i] - matrica[j][i]) * 0.5;
				}
			}
			else if (matrica[j][i] < matrica[j + 1][i])
			{
				if ((matrica[j + 1][i] - matrica[j][i]) < 0)
				{
					sjever += (matrica[j + 1][i] - matrica[j][i]) * -0.5;
				}
				else
				{
					sjever += (matrica[j + 1][i] - matrica[j][i]) * 0.5;
				}
			}
			else if (matrica[j][i] == matrica[j + 1][i])
			{
				sjever += 1;
			}
			if (matrica[a - 1][i] > matrica[a - 2][i])
			{

				if ((matrica[a - 2][i] - matrica[a - 1][i]) < 0)
				{
					jug += (matrica[a - 2][i] - matrica[a - 1][i]) * -0.5;
				}
				else
				{
					jug += (matrica[a - 2][i] - matrica[a - 1][i]) * 0.5;
				}
			}
			else if (matrica[a - 1][i] < matrica[a - 2][i])
			{
				if ((matrica[a - 2][i] - matrica[a - 1][i]) < 0)
				{
					jug += (matrica[a - 2][i] - matrica[a - 1][i]) * -0.5;
				}
				else
				{
					jug += (matrica[a - 2][i] - matrica[a - 1][i]) * 0.5;
				}
			}
			else if (matrica[a - 1][i] == matrica[a - 2][i])
			{
				jug += 1;
			}	
			printf("%d %d\n", sjever, jug);
			a--;
		}
		if (sjever > jug)
		{
			spob++;
		}
		else if (jug > sjever)
		{
			ner++;
		}
		else
		{
			pjug++;
		}
		printf("\n");
		sjever = 0;
		jug = 0;
		a = red;
	}

	return 0;
}