#define CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main() {

#define MAX 10
	int m, n, suma[MAX][MAX], razlika[MAX][MAX], množenje[MAX][MAX], trans[MAX][MAX], a[MAX][MAX], b[MAX][MAX], transb[MAX][MAX];

	do {
		scanf("%d %d", &m, &n);
	} while (m < 2 || m > 10 || n<2 || n > 10);
	
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {

			scanf("%d", &a[i][j]);
		}

	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {

			scanf("%d", &b[i][j]);
		}

	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			suma[i][j] = a[i][j] + b[i][j];
		}
	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			razlika[i][j] = a[i][j] - b[i][j];
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			trans[j][i] = a[i][j];
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			transb[j][i] = b[i][j];
		}
	}

	if(m==n)



}

