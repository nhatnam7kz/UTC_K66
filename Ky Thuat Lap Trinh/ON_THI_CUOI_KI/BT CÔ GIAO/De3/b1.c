#include <stdio.h>
#include <stdlib.h>

int* docFile (int* n) {
	FILE *f = fopen ("input.txt","r");
	if (f==NULL) {
		printf("Khong mo duoc FILE\n");
		return NULL;
	}
	fscanf(f,"%d",n);
	
	
	int *arr = (int *) malloc (sizeof (int) * (*n) );
	if (arr == NULL) {
		printf("Loi cap phat dong\n");
		return NULL;
	}
	
	int i;
	for (i=0;i<*n;i++) {
		fscanf(f,"%d",&arr[i]);
	}
	fclose (f);
	return arr;
}

void inDayso (int n, int *arr) {
	int i;
	printf("Day so vua nhap: ");
	for (i=0;i<n;i++) {
		printf("%d ",arr[i]);
	}
	printf("\n");
}

void findMin (int n, int *arr) {
	int i,j,  min,  check = 0,index1,index2;
	
	for (i=0;i<n-1;i++) {
		double tich = arr[i] * arr[i+1];
		if (check == 0) {
			min = check;
			index1 = i;
			index2 = i+1;
			check = 1;
			continue;
		}
		if (tich < min) {
			min = tich;
			index1 = i;
			index2 = i+1;
		}
	}
	
	printf("2 phan tu co tich nho nhat la %d * %d = %d\n",arr[index1],arr[index2],min);
}

int main () {
	int n; // chua co gia tri gi
	int *a;
	a = docFile (&n);
	if (a==NULL) {
		return 1;
	}
	inDayso(n,a);
	findMin(n,a);
	free(a);

	return 0;
	
}
