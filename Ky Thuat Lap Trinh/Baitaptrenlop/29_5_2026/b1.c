#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

void docFile (int n,  double *a, double *b, FILE *f) {
    int i;
    for (i = 0 ; i < n;i++) {
        fscanf(f,"%lf",&a[i]);
    }

    for (i =0 ;i < n;i++) {
        fscanf(f,"%lf",&b[i]);
    }
}

void inDay (int n, double *a) {
    int i;
    for (i=0;i<n;i++) {
        printf("%.2lf ",a[i]);
    }
    printf("\n");
}

double tongct (int n, double *a, double *b) {
    double tong = 0;
    int i;
    for (i =0 ;i < n;i++) {
        tong += (1 + (i+1)*a[i] + (i+1)*b[i]);
    }

    return tong;
}


int main() {
    FILE *f = fopen ("input.txt","r");
    int n;
    fscanf(f,"%d",&n);
    double *a  = (double *) malloc (sizeof (double) * n);
    if (a == NULL) {
        printf("Loi cap phat");
        return 1;
    }
    double *b = (double *) malloc (sizeof (double) * n);

    if (b == NULL) {
        printf("Loi cap phat");
        return 1;
    }


    docFile(n,a,b,f);

    fclose (f);
    printf("Day A: ");
    inDay(n,a);
    printf("Day B: ");
    inDay(n,b);
    printf("TongCT : %.2lf",tongct(n,a,b));



    return 0;
}
