#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
	char HoTen[50];
	float ChieuCao;
	float CangNang;
} VDV;

VDV* docFILE (int *n) {
	int i;
	FILE *f = fopen("Bongchuyen.txt","r");
	if (f == NULL) {
		return NULL;
	}
	fscanf(f,"%d",n);
	fgetc(f);
	VDV *a = (VDV*) malloc (*n * sizeof (VDV));
	for (i=0;i<*n;i++) {
		fgets(a[i].HoTen,sizeof(a[i].HoTen),f);
		a[i].HoTen[strcspn(a[i].HoTen,"\n")] = 0;
		fscanf(f,"%f %f",&a[i].ChieuCao,&a[i].CangNang);
		fgetc(f);
	}
	fclose(f);
	
	return a;	
}

void inDanhsach(int n, VDV *a) {
	int i;
	printf("Danh sach van dong vien\n");
	printf("%-10s %20s %15s %15s\n","STT","Ho va ten", "Chieu cao", "Can nang");
	for (i = 0 ;i < n ;i++) {
		printf("%-10d %20s %15.2f %15.2f\n",i+1,a[i].HoTen,a[i].ChieuCao,a[i].CangNang);
	}
}

void inDanhsach60kg(int n, VDV *a) {
	int i;
	int check = 0;
	FILE *f2 = fopen ("Bongchuyen.out","w");
	for (i = 0 ;i < n ;i++) {
		if (a[i].CangNang > 60) {
			if (check == 0) {
				check = 1;
				fprintf(f2,"Danh sach van dong vien tren 60kg\n");
				fprintf(f2,"%-10s %20s %15s %15s\n","STT","Ho va ten", "Chieu cao", "Can nang");
			}
			fprintf(f2,"%-10d %20s %15.2f %15.2f\n",i+1,a[i].HoTen,a[i].ChieuCao,a[i].CangNang);
		}	
	}
	
	if (check == 0) fprintf(f2,"Khong co van dong vien nao tren 60kg");
	
	fclose (f2);
}

float chieuCaotb (int n, VDV *a) {
	int i;
	float tb = 0;
	int dem = 0;
	for (i=0;i<n;i++) {
		tb += a[i].ChieuCao;
		dem++;
	} 
	
	return (float) tb/dem;
}




int main () {
	int n;
	VDV *a_main;
	a_main = docFILE(&n);
	inDanhsach(n,a_main);
	inDanhsach60kg(n,a_main);
	printf("Chieu cao tb: %.2f",chieuCaotb(n,a_main));
	return 0;
	
}
