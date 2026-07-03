#include<stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int** docFile (int *n) {
	FILE *f = fopen("matran.txt","r");
	if (f == NULL) {
		printf("Loi doc FILE\n");
		return NULL;
	}
	fscanf(f,"%d",n);
	int **a = (int **) malloc (sizeof (int*) * *n);
	if (a==NULL) {
		printf("Loi cap phat dong\n");
		return NULL;
	}
	int i,j;
	for (i=0;i<*n;i++) {
		a[i] = (int *) malloc (sizeof (int) * *n);
		if (a[i] == NULL) {
			printf("Loi cap paht dong\n");
			return NULL;
		}
	}
	

	for (i=0;i<*n;i++) {
		for (j=0;j<*n;j++) {
			fscanf(f,"%d",&a[i][j]);
		}
	}
	fclose(f);
	return a;
}

void imMatran(int n, int **a) {
	int i,j;
	for (i=0;i<n;i++) {
		for (j=0;j<n;j++) {
			printf("%5d",a[i][j]);
		}
		printf("\n");
	}
}

void tichLe (int n, int **a) {
	int i,j;
	int tich = 1,check = 0;
	for (i=0;i<n;i++) {
		for (j=0;j<n;j++) {
			if (i+j > n -1 && a[i][j] % 2 != 0) {
				tich *= a[i][j];
				check = 1;
			}
		}
	}
	
	if (check == 0) printf("Khong co phan tu le duoi duong cheo phu\n");
	else printf("Tich cac phan tu le duoi duong cheo phu: %d",tich);
}

bool tichCot (int n, int **a) {
	FILE *f = fopen("out.txt","w");
	if (f==NULL) {
		return false;
	}
	int tich[n];
	int i,j,min,check = 0;
	for (j=0;j<n;j++) {
		tich[j] = 1;
		for (i=0;i<n;i++) {
			tich[j] *= a[i][j];
		}
		
		fprintf(f,"Tich cot %d: %d\n",j+1,tich[j]);
		if (check == 0) {
			min = tich[j];
			check = 1;
			continue;
		}
		
		if (min > tich[j]) min = tich[j];
		
	}
	
	fprintf(f,"Cot co tich nho nhat\n");
	for (i=0;i<n;i++) {
		if (tich[i] == min) fprintf(f,"Cot %d: %d\n",i+1,tich[i]);
	}
	fclose(f);
	
}

void freeMatrix (int n, int**a) {
	int i;
	for (i=0;i<n;i++) {
		free(a[i]);
	}
	free(a);
}

int main () {
	int n, **a;
	a = docFile(&n);
	if (a==NULL) {
		return 1;
	}
	imMatran(n,a);
	tichLe(n,a);
	if (!tichCot(n,a)) return 1;
	
	
	return 0;
}