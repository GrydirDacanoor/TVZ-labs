#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX 100

int main()
{
	int N, min = 0, max, i = 0, j = 0, niz[MAX], sredina = 0, brelem = 0;
	char slovo;

	scanf("%d", &N);
	max = N - 1;

	for (i = 0;i < N;i++)
	{
		niz[i] = i + 1;
	}

	while (min != max) {
		sredina = (min + max) / 2;
		brelem = max - min + 1;
		scanf(" %c", &slovo);
		if (slovo == 'D') {
			max = sredina;

		}
		else if (slovo == 'G') {
			min = sredina;
			if (brelem % 2 == 0)
				min = min + 1;
		}
		for (i = min; i <= max; i++) {

			printf("%d ", niz[i]);
		}
		printf("\n");

	}
	printf("Rezultat: %d", niz[min]);
}

