#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
	char ten[30];
	float gia;
	int soluong;
} mathang;

mathang* docFile (int *n) {
	FILE *f = fopen("mathang.txt","r");
	if (f==NULL) {
		printf("Loi mo file\n");
		return NULL;
	}
	fscanf(f,"%d",n);
	fgetc(f);
	mathang *a = (mathang*) malloc (sizeof(mathang) * (*n));
	if (a==NULL) {
		printf("Loi cap phat dong\n");
		return NULL;
	}
	
	int i;
	for (i=0;i<*n;i++) {
		fgets(a[i].ten,sizeof(a[i].ten),f);
		a[i].ten[strcspn(a[i].ten,"\n")] = 0;
		fscanf(f,"%f %d",&a[i].gia,&a[i].soluong);
		fgetc(f);
	}
	
	fclose (f);
	return a;
}

float* tienHang (int n, mathang* a) {
	int i;
	float *tien = (float *) malloc (sizeof(float) * n);
	if (tien == NULL) {
		printf("Loi cap phat dong\n");
		return NULL;
	}

	float tong = 0;
	for (i=0;i<n;i++) {
		tien[i] =  (float) a[i].soluong * a[i].gia;
		tong += tien [i];
	}
	
	printf("Tong tien hang: %.2f\n",tong);
	return tien;
}

void sapXep (int n, mathang *a, float* tien) {
	int i,j;
	FILE *f = fopen("hangsort.txt","w");
	
	for (i=0;i<n-1;i++) {
		for (j=i+1;j<n;j++) {
			if (a[i].soluong < a[j].soluong) {
				mathang temp;
				float temp2;
				temp = a[i];
				a[i] = a[j];
				a[j] = temp;
				
				temp2 = tien[i];
				tien[i] = tien[j];
				tien[j] = temp2;
				
			} else if (a[i].soluong == a[j].soluong) {
				if (a[i].gia < a[j].gia) {
					mathang temp;
				float temp2;
				temp = a[i];
				a[i] = a[j];
				a[j] = temp;
				
				temp2 = tien[i];
				tien[i] = tien[j];
				tien[j] = temp2;
				}
			}
		}
	}
	
	fprintf(f,"Danh sach hang da sap xep\n");
	fprintf(f,"%-10s %15s %10s %10s %10s\n","STT","Ten","So Luong","Gia/sp","Tong");
	for (i=0;i<n;i++) {
		fprintf(f,"%-10d %15s %10d %10.2f %10.2f\n",i+1,a[i].ten,a[i].soluong,a[i].gia,tien[i]);
	}
	
	fclose(f);
}

void Hangton(int n ,mathang *a, float *tien) {

	FILE *f = fopen("hangtong.txt","w");
	int i,check = 0;
	for (i=0;i<n;i++) {
		if (tien[i] > 10000) {
			if (check == 0) {
				fprintf(f,"Danh sach hang ton kho\n");
				fprintf(f,"%-10s %15s %10s %10s %10s\n","STT","Ten","So Luong","Gia/sp","Tong");
				check = 1;	
			}
			fprintf(f,"%-10d %15s %10d %10.2f %10.2f\n",i+1,a[i].ten,a[i].soluong,a[i].gia,tien[i]);
		}
	}
	fclose(f);
}



int main () {
	int n;

	mathang *a = docFile (&n);
	if (a==NULL) {
		return -1;
	}
	
	float *tien = tienHang(n,a);
	if (tien == NULL) {
		return -1;
	}
	sapXep(n,a,tien);
	Hangton(n,a,tien);
	
	free(a);
	free(tien);
	return 0;
	
}