#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int N, putnici[1000], putnici2[1000], a = 0, max;
	scanf("%d", &N);
	for (int i = 0; i < N; i++)
	{
		scanf("%d", &putnici[i]);
	}

	for (int i = 0; i < N; i++)
	{
		if (i == 0)
		{
			putnici2[a] = putnici[i];
			a++;
			max = putnici[i];
		}
		if (putnici[i] < max)
		{

		}
		else if (putnici[i] >= putnici[i - 1] && max >= putnici[i - 1])
		{
			putnici2[a] = putnici[i];
			a++;
			max = putnici[i];
		}


	}
	for (int i = 0; i < a; i++)
	{
		printf("%d ", putnici2[i]);
	}
}

