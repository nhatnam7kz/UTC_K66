#include <stdio.h>
#include <stdlib.h>
#include <math.h>
typedef struct {
	double x;
	double y;
} toado;

toado* docFile (int *n) {
	FILE *f = fopen ("Diem.txt","r");
	if (f==NULL) {
		printf("Loi doc file\n");
		return NULL;
	}
	fscanf(f,"%d",n);
	
	
	toado* a = (toado*) malloc (sizeof (toado) * *n);
	if (a==NULL) {
		printf("Loi cap phat\n");
		return NULL;
	}
	int i;
	for (i=0;i<*n;i++) {
		fscanf(f,"%lf %lf",&a[i].x,&a[i].y);
	}
	
	fclose(f);
	return a;
}

void inToado (int n, toado *a) {
	int i;
	for (i=0;i<n;i++) {
		printf("A%d: (%.2lf, %.2lf) ",i,a[i].x,a[i].y);
	}
	printf("\n");
}

void tinhDodai (int n, toado *a) {
	int i,j;
	double tong = 0;
	for (i=0;i<n-1;i++) {
		double dis = sqrt (pow( (a[i].x - a[i+1].x),2) + pow( (a[i].y - a[i+1].y),2)  );
		tong += dis;
	}
	printf("Tong do dai gap khuc: %.2lf\n",tong);
}

int ganAnhat (int n, toado *a,double x,double y) {
	FILE *f = fopen("DiemGan.txt","w");
	if (f==NULL) {
		printf("Loi mo file\n");
		return 1;
	}
	int i , check = 0;
	double min;
	for (i=0;i<n;i++) {
		double dis = sqrt (pow(a[i].x - x,2) + pow(a[i].y - y,2));
		if (check == 0) {
			min = dis;
			check = 1;
			continue;
		}
		
		if (dis < min) min = dis;
	}
	
	
	fprintf(f,"Diem gan toa do A(%.2lf,%.2lf)\n",x,y);
	for (i=0;i<n;i++) {
		double dis = sqrt (pow(a[i].x - x,2) + pow(a[i].y - y,2));
		if (dis == min) fprintf(f,"A%d (%.2lf,%.2lf) ",i,a[i].x,a[i].y);
	}
	fclose (f);
	
	return 0;
}




int main () {
	int n;
	toado *a = docFile (&n);
	if (a==NULL) {
		return 1;
	}
	inToado(n,a);
	tinhDodai(n,a);
	double x,y;
	printf("Nhap Ax, Ay: ");
	scanf("%lf %lf",&x,&y);
	if (ganAnhat(n,a,x,y) == 1) {
		return 1;
	}
	
	free(a);
	return 0;
}