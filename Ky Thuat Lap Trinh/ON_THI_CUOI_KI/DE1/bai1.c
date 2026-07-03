#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct {
	int tu;
	int mau;
}phanso;

int UCLN (int tu, int mau) {
	if (tu == 0 || mau == 0) {
		return tu + mau;
	}
	while (mau != 0) {
		int r = tu % mau;
		tu = mau;
		mau = r;
	}
	
	return tu;
} 


phanso* docFile (int *n) {
	FILE *f = fopen("ps.txt","r");
	if (f==NULL) {
		printf("Loi mo file\n");
		return NULL;
	}
	fscanf(f,"%d",n);
	phanso *a = (phanso*) malloc (sizeof (phanso) * (*n));
	if (a==NULL) {
		printf("Loi cap phat dong\n");
		return NULL;
	}
	
	int i;
	for (i=0;i<*n;i++) {
		fscanf(f,"%d %d",&a[i].tu,&a[i].mau);
	}
	
	fclose (f);
	return a;
}

void phanSomax (int n, phanso *a) {
	int i;
	double max = (double) a[0].tu / a[0].mau;
	for (i=0;i<n;i++) {
		double giatri = (double) a[i].tu / a[i].mau;
		if (giatri > max) {
			max = giatri;
		}
	}
	
	printf("Gia tri cua phan so lon nhat: %.2lf\n",max);
}

void rutGon (int n, phanso *a) {
	FILE *f = fopen("psrutgon.txt","w");
	int i;
	for (i=0;i<n;i++) {
		int uc = UCLN(abs(a[i].tu), abs(a[i].mau));
		int tu = a[i].tu/uc , mau = a[i].mau/uc;
		if (tu == 0) fprintf(f,"0\n");
		else if (tu > 0) {
			if (mau < 0) fprintf(f,"%d/%d\n",-tu,-mau);
			else fprintf(f,"%d/%d\n",tu,mau);
		} else if (tu < 0) {
			if (mau < 0) fprintf(f,"%d/%d\n",-tu,-mau);
			else fprintf(f,"%d/%d\n",tu,mau);
		}
	}
	
	fclose(f);
}

void tong (int n, phanso *a) {
	int i;
	double tong =0;
	for (i=0;i<n;i++ ){
		tong += (double) a[i].tu/a[i].mau;
	}
	
	printf("Tong: %.2lf\n",tong);

}

int main () {
	int n;
	phanso *a = docFile(&n);
	if (a==NULL) {
		return 1;
	}
	
	phanSomax(n,a);
	rutGon(n,a);
	tong(n,a);
}