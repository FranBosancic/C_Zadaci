#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	char JMBAG[10];
	scanf("%c", JMBAG);
	for (int i = 0; i < 10; i++)
	{
		
		if (JMBAG[i] <= 7)
		{
			printf("%c", JMBAG[i]);
		}
	}
	return 0;
}

