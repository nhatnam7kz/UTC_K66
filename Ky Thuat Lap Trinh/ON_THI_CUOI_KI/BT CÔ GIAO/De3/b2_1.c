#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

bool docFile (int *n, int *m, double ***a) {
	FILE *f = fopen ("matran.txt","r");
	if (f== NULL) {
		printf("Loi mo file");
		return 0;
	}
	
	fscanf(f,"%d %d",m,n);
	*a = (double **) malloc (sizeof (double *) * (*m));
	if ((*a) == NULL) {
		printf("Loi cap phat dong\n");
		return 0;
	}
	int i,j;
	for (i=0;i<*m;i++) {
		(*a)[i] = (double*) malloc (sizeof (double) * (*n));
		if ((*a)[i] == NULL) {
			printf("Loi cap phat dong\n");
			return 0;
		}
	}
	
	for (i=0;i<*m;i++) {
		for (j=0;j<*n;j++) {
			fscanf(f,"%lf",&(*a)[i][j]);
		}
	}
	fclose (f);
	return 1;
}

void inManhinh (int n, int m, double **a) {
	int i,j;
	for (i=0;i<m;i++) {
		for (j=0;j<n;j++) {
			printf("%10.2lf",a[i][j]);
		}
		printf("\n");
	}	
}

double cotLe (int n, int m, double **a) {
	int i,j;
	double tich = 1;
	for (j=0;j<n;j++) {
		if ((j+1) % 2 != 0) {
			for (i = 0; i < m;i++) {
				tich *= a[i][j];
			}
		}
	}
	
	return tich;
}

void findMax (int n, int m, double **a) {
	int i,j, index_i = 0, index_j = 0;
	double max = a[0][0];
	
	for (i=0;i<m;i++) {
		for (j=0;j<n;j++) {
			if (a[i][j] > max) {
				max = a[i][j];
				index_i = i;
				index_j = j;
			}		
		}
	}
	
	printf("Gia tri lon nhat la a[%d][%d] = %.2lf\n",index_i, index_j, max);
}

void freeA(int n, int m, double **a) {
	int i;
	for (i=0;i<m;i++) {
		free(a[i]);
	}
	
	free(a);
}

int main() {
    int n,m;
    double **a;
    if (docFile (&n,&m,&a) == 0) {
    	return 1;
	}
	inManhinh(n,m,a);
	printf("Tich cac phan tu cot le: %.2lf\n",cotLe(n,m,a));
	findMax(n,m,a);
	freeA(n,m,a);
    return 0;
}


