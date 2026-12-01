#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
	int BKS;
	float TT;
	char Cty;
} oto;

oto* docFile (int *n) {
	int i;
	FILE *f = fopen ("input.txt","r");
	if (f == NULL) {
		printf("Khong mo duoc file\n");
		return NULL;
	}
	fscanf(f,"%d",n);
	oto *a = (oto *) malloc (sizeof(oto) * (*n) );
	if (a == NULL) {
		printf("Loi cap phat dong\n");
		return NULL;
	}
	for (i=0;i<*n;i++) {
		fscanf(f,"%d %f %c",&a[i].BKS,&a[i].TT,&a[i].Cty);
	}
	fclose (f);
	return a;
}

void chiaHetcho3 (int n, oto *a,FILE *f) {
	int i,dem = 0;
	for (i=0;i<n;i++) {
		if (a[i].BKS % 3 == 0) dem++;
	}
	
	fprintf(f,"Co %d BKS chia het cho 3\n",dem);	
}

void findMin (int n, oto *a, FILE *f) {
	int i,j;
	for (i=0;i<n-1;i++) {
		for (j=i+1;j<n;j++) {
			if (a[i].TT > a[j].TT) {
				oto temp;
				temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}
	
	fprintf(f,"Danh sach 3 oto co khoi luong nho nhat\n");
	fprintf(f,"%-10s %10s %10s %10s\n","STT","BKS","TT","CTY");
	for (i=0;i<3;i++) {
		fprintf(f,"%-10d %10d %10.2f %10c\n",i+1,a[i].BKS,a[i].TT,a[i].Cty);
	}
}

void inDanhsach(int n, oto *a, FILE *f) {
	int i;
	fprintf(f,"%-10s %10s %10s %10s\n","STT","BKS","TT","CTY");
	for (i=0;i<n;i++) {
		fprintf(f,"%-10d %10d %10.2f %10c\n",i+1,a[i].BKS,a[i].TT,a[i].Cty);
	}
}



int main () {
	int n;
	oto *a;
	a= docFile(&n);
	if (a == NULL) {
		return 1;
	}
	FILE *f = fopen ("output.txt","w");
	inDanhsach(n,a,f);
	findMin(n,a,f);
	chiaHetcho3(n,a,f);
	
	return 0;
	
}
