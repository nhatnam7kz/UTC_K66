#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

typedef struct {
	double x;
	double y;
} diem;

diem* DocDaydiem (int *n) {
	int i;
	FILE *f = fopen ("Diem.txt","r");
	if (f == NULL) {
		printf("Khong mo duoc file\n");
		return NULL ;
	}
	
	fscanf(f,"%d",n);
	diem *A = (diem*) malloc (sizeof (diem) * (*n));
	if (A == NULL) {
		printf("Loi cap phat dong\n");
		return NULL;
	}
	
	for (i =0;i < *n;i++) {
		fscanf(f,"%lf %lf",&A[i].x,&A[i].y);
	}
	
	fclose (f);
	
	return A;
}

void inDay (int n, diem *A) {
	int i;
	printf("Danh sach day diem:\n");
	for (i=0;i <n;i++) {
		printf("A%d(%.2lf, %.2lf)\n",i+1,A[i].x,A[i].y);
	}
}

double doDai (int n, diem *A) {
	int i; double tong = 0;
	for (i=0;i < n-1;i++) {
		double khoangcach = sqrt ( pow (A[i].x - A[i+1].x,2) + pow (A[i].y - A[i+1].y,2) );
		tong += khoangcach;
	}
	
	return tong;
}

void find (int n, diem *A) {
	printf("Nhap diem B(x,y): ");
	double bx,by;
	scanf("%lf%lf", &bx,&by);
	double min = sqrt ( pow (A[0].x - bx,2) + pow (A[0].y - by,2 ) );
	int i;
	for (i=0;i < n;i ++) {
		double distance = sqrt ( pow (A[i].x - bx,2) + pow (A[i].y - by ,2) );
		if (min > distance) min = distance;
	}
	
	FILE *f1 = fopen ("DiemGan.txt","w");
	if (f1== NULL) {
		printf("Khong mo duoc file");
		return ;
	}
	for (i=0;i < n;i ++) {
		double distance = sqrt ( pow (A[i].x - bx,2) + pow (A[i].y - by ,2) );
		if (min == distance) fprintf(f1,"A%d(%.2lf,%.2lf)\n",i+1,A[i].x,A[i].y);
	}
	
	fclose (f1);
	
}
 

int main () {
	int n;
	diem *A_main;
	A_main = DocDaydiem(&n);
	inDay(n, A_main);
	printf("Do dai duong gap khuc%.2lf\n",doDai(n,A_main));
	find (n,A_main);
	
	free(A_main);
	
}
