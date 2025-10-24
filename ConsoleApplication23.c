#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

struct smodeli
{
	int ID;
	char nazivm[100];
	char kat[50];
	float duljina;
	int brojl;
	int brojs;
	int cijena;
};


struct sizlaz
{
	char nazivl[100 + 1];
	float x;
	float y;
};
int main() {


	struct sizlaz luka = { 0 };
	//UPIS
	char kod[3 + 1];
	int minc, maxc;
	scanf("%3[^\n]", kod);
	scanf("%d %d", &minc, &maxc);

	//CITANJE I ZAPIS U INSTANCE MODELI
	FILE* modeli = fopen("modeli.dat", "rb");
	struct smodeli model[100] = { 0 };
	fseek(modeli, 0, SEEK_END);
	int velmodeli = ftell(modeli) / sizeof(struct smodeli);
	fseek(modeli, 0, SEEK_SET);
	fread(model, sizeof(struct smodeli), velmodeli, modeli);



	int sortcijene[100];
	int a = 0;
	for (int i = 0; i < velmodeli; i++)
	{
		if (model[i].cijena > minc && model[i].cijena < maxc)
		{
			sortcijene[a] = model[i].cijena;
			a++;
		}
	}
	for (int i = 0; i < a - 1; i++)
	{
		for (int j = 0; j < a - 1 - i; j++)
		{
			if (sortcijene[j] > sortcijene[j + 1])
			{
				int t = sortcijene[j];
				sortcijene[j] = sortcijene[j + 1];
				sortcijene[j + 1] = t;
			}
		}
	}
	fseek(modeli, 0, SEEK_SET);




	FILE* izlaz = fopen("rezultat.out", "wb");
	FILE* luke = fopen("luke.txt", "r");


	char jkod[3 + 1], jnaziv[100 + 1];
	float jlat, jlong;
	fseek(izlaz, 0, SEEK_SET);
	while (fscanf(luke, "%3s %100[^(] (%f, %f)\n", jkod, jnaziv, &jlat, &jlong) == 4)
	{
		if (strcmp(kod, jkod) == 0)
		{
			strcpy(luka.nazivl, jnaziv);
			luka.x = jlat;
			luka.y = jlong;
			printf("%s %f %f", luka.nazivl, luka.x, luka.y);
			fwrite(&luka, sizeof(struct sizlaz), 1, izlaz);
		}
	}
	return 0;
}
