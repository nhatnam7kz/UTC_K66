#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct
{
    double dai;
    double rong;
    double S;
} square;


square* docFile (int *n) {
    int i;
    FILE *f = fopen("input.txt","r");
    if (f==NULL) {
        printf("Loi mo file\n");
        return NULL;
    }

    fscanf(f,"%d",n);
    
    square *a = (square*) malloc (sizeof (square) * (*n));
    if (a==NULL) {
        printf("Loi cap phat dong\n");
        return NULL;
    }

    for (i=0;i<*n;i++) {
        fscanf(f,"%lf %lf",&a[i].dai,&a[i].rong);
        a[i].S = a[i].rong * a[i].dai;
    }

    fclose(f);
 
 
    return a;
}

void tinhTbS (int n, square *a) {
    int i, dem= 0;
    double tong = 0;
    for (i=0;i<n;i++) {
        tong += a[i].S;
        dem++;
    }

    printf("Dien tich TB: %.2lf\n",(double) tong / dem);
}


void findMax (int n, square *a) {
    int i;
    double max = a[0].S;
    for (i=0;i<n;i++) {
        if (a[i].S > max) max = a[i].S;
    }

    printf("Hcn lon nhat: %.2lf",max);
}

int main() {
    square *a;
    int n;
    a= docFile(&n);
    if (a==NULL) {
        return 1;
    }

    tinhTbS(n,a);
    findMax(n,a);

    free(a);


    return 0;
}
