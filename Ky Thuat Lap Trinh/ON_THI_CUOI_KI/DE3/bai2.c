#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
	char hoTen[50];
	float chieuCao;
	float canNang;	
} vdv;

vdv* docFile (int *n) {
	FILE *f = fopen ("Bongchuyen.txt","r");
	if (f==NULL) {
		printf("Loi doc file\n");
		return NULL;
	}
	
	vdv *a = (vdv*) malloc (sizeof(vdv) * 100);
	if (a==NULL) {
		printf("Loi cap phat dong\n");
		return NULL;
	}
	
	*n = 0;
	while ( fgets(a[*n].hoTen,sizeof (a[*n].hoTen),f) != NULL  ) {
		a[*n].hoTen[strcspn(a[*n].hoTen,"\n")] = 0;
		if (fscanf(f,"%f %f",&a[*n].chieuCao,&a[*n].canNang) == 2) {
			(*n)++;
		}
		fgetc(f);
	}
	
	vdv *temp = realloc(a,sizeof (vdv) * (*n));
	if (temp == NULL) {
		printf("Loi realloc\n");
		return NULL;
	}
	a = temp;
	fclose (f);
	return a;
}

void inDanhsach (int n, vdv *a) {
	int i;
	printf("Danh sach cac cau thu\n");
	printf("%-10s %20s %10s %10s\n","STT", "Ten","Chieu Cao", "Can Nang");
	for (i=0;i<n;i++) {
		printf("%-10d %20s %10.2f %10.2f\n",i+1,a[i].hoTen,a[i].chieuCao,a[i].canNang);
	}
}

int danhSach60kg (int n, vdv *a) {
	FILE *f = fopen ("Bongchuyen.out","w");
	if (f==NULL) {
		printf("Loi mo file\n");
		return 1;
	}
	int i, check =0;
	for (i=0;i<n;i++) {
		if (a[i].canNang > 60) {
			if (check == 0) {
				fprintf(f,"Danh sach cac cau thu > 60kg\n");
				fprintf(f,"%-10s %20s %10s %10s\n","STT", "Ten","Chieu Cao", "Can Nang");
				check = 1;
			}
			fprintf(f,"%-10d %20s %10.2f %10.2f\n",i+1,a[i].hoTen,a[i].chieuCao,a[i].canNang);
		}
	}
	if (check == 0) {
		fprintf(f,"Ko co cau thu nao > 60kg");
	}
	
	fclose(f);
	return 0;
}

void chieuCaotb (int n, vdv *a) {
	int i;
	float tong = 0, dem = 0;
	for (i=0;i<n;i++) {
		tong += a[i].chieuCao;
		dem ++;
	}
	
	printf("Chieu cao tb cua cac cau thu: %.2f\n",tong/dem);
}


int main () {
	int n;
	vdv *a = docFile (&n);
	if (a==NULL) {
		return 1;
	}
	
	inDanhsach (n,a);
	if (danhSach60kg(n,a) == 1) {
		return 1;
	}
	chieuCaotb(n,a);
}