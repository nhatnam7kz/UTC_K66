#include <stdio.h>
#include <stdlib.h>

double** docFile (int *n, int *m) {
	FILE *f = fopen ("matran.txt","r");
	if (f==NULL) {
		printf("Loi mo file\n");
		return NULL;
	}
	
	fscanf(f,"%d %d",m,n);
	double **a = (double **) malloc (sizeof (double *) * (*m) ) ;
	if (a==NULL) {
		printf("Loi cap phat dong\n");
		return NULL;
	}
	int i,j;

	for (i=0;i<*m;i++) {
		 a[i]= (double *) malloc (sizeof (double) * (*n));
		if (a[i] == NULL) {
			printf("Loi cap phat dong\n");
			return NULL;
		}
	}
	

	for (i=0;i<*m;i++) {
		for (j=0;j<*n;j++) {
			fscanf(f,"%lf",&a[i][j]);
		}
	}
	
	fclose(f);
	return a;
}

void inMatran (int m, int n, double **a) {
	int i,j;
	for (i=0;i<m;i++) {
		for (j=0;j<n;j++) {
			printf("%5.2lf ",a[i][j]);
		}
		printf("\n");
	}
}

void giaTricotLe (int n, int m, double **a) {
	int i,j;
	for (j=0;j<n;j++) {
		double tich = 1;
		if ( (j+1) % 2 != 0) {
		for (i=0;i<m;i++) {
			tich *= a[i][j];
		}
		printf("Tich phan tu nam tren cot %d: %.2lf\n",j+1,tich);
	}
	}
}

void findMax (int n, int m, double **a) {
	int i,j,index_i = 0, index_j = 0;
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
	
	printf("a[%d][%d] co gia tri lon nhat %.2lf\n",index_i+1,index_j+1,max);
}


int main () {
	int n,  m;
	double **a = docFile (&n,&m);
	if (a== NULL) {
		return 1;
	}
	inMatran(m,n,a);
	giaTricotLe(n,m,a);
	findMax(n,m,a);
	int i;
	for (i=0;i<n;i++) {
		free(a[i]);
	}
	free (a);
	return 0;
	
	
}
