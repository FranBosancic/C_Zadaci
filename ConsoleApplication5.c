#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main() {
	
	char a;
	int o = 0, O = 0, u = 0, U = 0, g = 0, G = 0, f = 0, F = 0, z = 0, Z = 0, c = 0, C = 0;

	do
	{
		scanf("%c", &a);
		if (a == "o")
		{
			o++;
		}
		else if (a == 'O')
		{
			O++;
		}
		else if (a == 'u')
		{
			u++;
		}
		else if (a == 'U')
		{
			U++;
		}
		else if (a == 'g')
		{
			g++;
		}
		else if (a == 'G')
		{
			G++;
		}
		else if (a == 'f')
		{
			f++;
		}
		else if (a == 'F')
		{
			F++;
		}
		else if (a == 'z')
		{
			z++;
		}
		else if (a == 'Z')
		{
			Z++;
		}
		else if (a == 'c')
		{
			c++;
		}
		else if (a == 'C')
		{
			C++;
		}
		else
		{
			printf("Znak nije ispravan!");
		}
	} while (a != '*');

	printf("Utakmica je zavrsila! \n");
	printf("Statistike utakmice: \n\n");
	printf("Domaca ekipa: \n");
	printf("Broj golova: %d\nUdarci prema golu: %d\nUdarci u okvir: %d\nKorneri: %d\nFaulovi: %d\nZuti kartoni: %d\nCrveni kartoni: %d \n\n", g, u, o, f, z, c);

	printf("Gostujuca ekipa: \n");
	printf("Broj golova: %d\nUdarci prema golu: %d\nUdarci u okvir: %d\nKorneri: %d\nFaulovi: %d\nZuti kartoni: %d\nCrveni kartoni: %d \n\n", G, U, O, F, Z, C);

}