#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main() {
	int dz, n, a, h, k;
	float c, v, i;
	scanf("%d %d %d %d %lf", &dz, &n, &a, &h, &c);
	if (a > 0 && a < 3)
	{
		v = (float)h * n * (a ^ 2) * (cos(3.14 / n) / sin(3.14 / n)) / 4;
		i = c / v;
		k = dz / c;
		printf("Perica moze kupiti : %d kolaca, a platit ce %gkn / cm ^ 3.", k, i);
	}
	else
	{
		printf("Krivi unos! Molim probajte opet.");
	}

}

