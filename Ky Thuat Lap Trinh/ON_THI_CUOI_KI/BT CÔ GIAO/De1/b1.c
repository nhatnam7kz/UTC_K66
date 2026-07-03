#include <stdio.h>
#include <math.h>
#include <stdlib.h>

typedef struct {
	double x;
	double y;
} toado;

toado* docFile (int *n) {
	FILE *f = fopen ("input.txt","r");
	if (f == NULL) {
		printf("Khong mo duoc file\n");
		return NULL;
	}
	
	fscanf(f,"%d",n);
	toado *a = (toado *) malloc (sizeof (toado) * (*n) );
	if (a == NULL) {
		printf("Loi cap phat dong\n");
		return NULL;
	}
	
	int i;
	for (i=0;i< *n;i++) {
		fscanf(f,"%lf %lf",&a[i].x,&a[i].y);
	}	
	fclose (f);
	return a;
}

void inToado (int n, toado *a) {
	printf("Toa do: ");
	int i;
	for (i=0;i<n;i++) {
		printf("A%d (%.2lf, %.2lf) ",i+1, a[i].	x,a[i].y);
	}
	printf("\n");
}

void dem_diem (int n, toado *a) {
	int i,dem_trong = 0,dem_ngoai = 0;
	for (i=0;i<n;i++) {
		double dis = sqrt ( pow ( a[i].x - (-1) ,2 ) +  pow (a[i].y - (1),2 )  );
		if (dis < 5) dem_trong++;
		else dem_ngoai++;
	}
	printf("Co %d diem nam trong duong tron tam I(-1,1) R=5\n",dem_trong);
	printf("Co %d diem nam ngoai duong tron tam I(-1,1) R=5\n",dem_ngoai);
	
}

void dem_duongthang (int n, toado *a) {
	int i,j,dem = 0;
	for (i=0;i<n-1;i++) {
		for (j=i+1;j<n;j++) {
			double dis1 = sqrt ( pow ( a[i].x - (-1) ,2 ) +  pow (a[i].y - (1),2 )  );
			double dis2 = sqrt ( pow ( a[j].x - (-1) ,2 ) +  pow (a[j].y - (1),2 )  );
			if (dis1 < 5 && dis2 < 5) dem++;
		}
	}
	
	if (dem==0) {
		printf("Khong co duong thang nao nam trong tam I(-1,1) R = 5\n");
	}
	else {
		printf("Co %d duong thang nam trong duong tron tam I(-1,1) R=5",dem);
	}
}

int main () {
	int n;
	toado *a;
	a = docFile (&n);
	if (a == NULL) {
		return 1;
	}
	inToado (n,a);
	dem_diem (n,a);
	dem_duongthang(n,a);
	
	free(a);
	
	return 0;
	
	
	
}
