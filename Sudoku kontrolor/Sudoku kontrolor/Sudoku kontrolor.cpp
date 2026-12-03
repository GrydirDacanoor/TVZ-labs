#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include <iostream>
#define MAX 9

int main()
{
	int brojalo, i = 0, k=0, j = 0, pomoc[MAX], prekid = 0, matrica[MAX][MAX];


	for (i = 0;i < MAX;i++) {
		for (j = 0;j < MAX;j++) {
			scanf("%d", &matrica[i][j]);

		}


		}

	for (i = 0;i < MAX;i++) {
		for (j = 0;j < MAX;j++) {
			pomoc[j] = 0;


		}
		for (j = 0;j < MAX;j++) {

			if (1 == pomoc[matrica[i][j] - 1]) {
				prekid = 1;
			}
			else pomoc[matrica[i][j] - 1] = 1;

		}
		for (j = 0;j < MAX;j++) {
			for (k = 0;k < MAX;k++) {
				pomoc[k] = 0;
			}
				for (i = 0;i < MAX;i++) {
					if (1 == pomoc[matrica[i][j] - 1]) {
						prekid = 1;

				}
					else pomoc[matrica[i][j] - 1] = 1;
				
				}

			}

		}
	}
	// Ok, tu sam gotov za sad jer wtf je ovo?