#include <stdio.h>
#include <stdlib.h>

typedef struct {
	char side;
	double size;
} giay;

//giay* docFile (int *n) {
//	int i;
//	FILE *f = fopen ("giay.txt","r");
//	if (f==NULL) {
//		printf("Loi doc file\n");
//		return NULL;
//	}
//	fscanf(f,"%d",n);
//	
//	giay *a = (giay*) malloc (sizeof(giay) * (*n));
//	if (a==NULL) {
//		printf("Loi doc FILE\n");
//		return NULL;
//	}
//	
//	for (i=0;i<*n;i++) {
//		fscanf(f," %c %lf",&a[i].side,&a[i].size);
//	}
//	
//	fclose(f);
//	return a;
//}


giay* docFile (int *n) {
	FILE *f = fopen("giay2.txt","r");
	if (f == NULL) {
		printf("Loi doc FILE\n");
		return NULL;
	}
	giay *a = (giay*) malloc ( sizeof(giay) * (2000) );
	if (a==NULL) {
		printf("Loi doc FILE\n");
		return NULL;
	}
	*n = 0;
	while (fscanf(f," %c %lf",&a[*n].side,&a[*n].size) == 2 ) {
		(*n)++;
	}
	
		giay *temp;
		temp = (giay*) realloc (a,*n * sizeof (giay));
		if (temp == NULL) {
			printf("Loi cap phat dong\n");
			return NULL;
		}
		a = temp;

	
	return a;
}

void inDanhsach (int n, giay *a) {
	int i;
	for (i=0;i<n;i++) {
		printf("Ben: %c, Size: %.2lf\n",a[i].side,a[i].size);
	}
}

int  ghepGiay (int n, giay *a) {
	int i,j,dem = 0;
	int check[n];
	for (i=0;i<n;i++) {
		check[i] = 0;
	}
	for (i=0;i<n-1;i++) {
		for (j=i+1;j<n;j++) {
			if (a[i].size == a[j].size && a[i].side != a[j].side && check[i] == 0 && check[j] == 0)  {
				check[i] = 1;
				check[j] = 1;
				dem++;
			}
		}
	}
	
	return dem;
}

void timMax (int n, giay *a) {
	int i,check =0;
	double max;
	for (i=0;i<n;i++) {
		if (a[i].side == 't' || a[i].side == 'T') {
			if (check == 0) {
				max = a[i].size;
				check = 1;
				continue;
			}
			
			if (a[i].size > max) max = a[i].size;
		}
	}
	
	if (check == 0) printf("Khong co giay chan trai\n");
	else printf("Giay chan trai co size to nhat la %.2lf\n",max);
}

int main () {
	int n;
	giay *a = docFile(&n);
	if (a==NULL) {
		return 1;
	}
	
	inDanhsach(n,a);
	printf("So doi co the ghep la %d\n",ghepGiay(n,a));
	timMax(n,a);
	
	return 0;
	
}