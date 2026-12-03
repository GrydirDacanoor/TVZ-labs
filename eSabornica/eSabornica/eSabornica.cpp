#define _CRT_SECURE_NO_WARNINGS
#define MAX 250
#include <stdio.h>

int main()
{
	int matrica[MAX][MAX], i = 0, sjednica = 0, j = 0, k = 0, m, n, podatak = 0;

	scanf("%d %d", &m, &n);
	for (i = 0;i < m;i++) {
		for (j = 0;j < n;j++) {
			matrica[i][j] = 0;
		}
	}
	scanf("%d", &sjednica);
	for (k = 0;k < sjednica;k++) {
		for (i = 0;i < m;i++) {
			for (j = 0;j < n;j++) {
				if (j < n - 1) {
					scanf("%d,", &podatak);
				}
				else scanf("%d", &podatak);

				if (podatak == 1) {
					matrica[i][j] = 1;
				}
			}
		}
	}
	for (i = 0;i < m;i++) {
		for (j = 0;j < n;j++) {
			if (matrica[i][j] == 1) {
				printf(" 0");
			}
			else printf(" -");
		}
		printf("\n");
	}

	for (i = 0;i < m;i++) {
		for (j = 0;j < n;j++) {
			if (matrica[i][j] == 0) {
				printf("Ukoriti (%d, %d).\n", i + 1, j + 1);

			}

		}
	}
}
