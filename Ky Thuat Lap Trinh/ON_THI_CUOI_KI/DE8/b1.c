#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

double** docFile (int *n) {
    FILE *f = fopen ("matran.txt","r");
    if (f==NULL) {
        printf("Loi doc file");
        return NULL;
    }

    fscanf(f,"%d",n);

    double **a = (double**) malloc(sizeof(double*) * (*n));
    if (a==NULL) {
        printf("Loi cap phat dong\n");
        return NULL;
    }
    int i,j;
    for (i=0;i<*n;i++) {
        a[i] = (double*) malloc (sizeof  (double) * (*n));
        if (a[i] == NULL) {
            printf("Loi cap phat dong\n");
            return NULL;
        }
    }

    for (i=0;i<*n;i++) {
        for (j=0;j<*n;j++) {
            fscanf(f,"%lf",&a[i][j]);
        }
    }

    fclose(f);
    return a;
}

void inMatran (int n, double **a) {
    int i,j;
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            printf("%.2lf ",a[i][j]);
        }

        printf("\n");
    }
}

double duoiDuongcheoPhu(int n, double **a) {
    int i,j;
    double tong = 0;
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            if (i+j>n-1) tong += a[i][j];
        }
    }

    return tong;
}

void check (int n, double **a) {
    int i,j, check = 1;
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            if (i>j) {
                if (a[i][j] != 0) {
                    check = 0;
                    break;
                }
            }
        }
    }

    if (check == 1) printf("Ma tran tam giac tren\n");
    else printf("Ko phai ma tran tam giac tren\n");
}

void maTranthua (int n, double **a) {
    int i,j,dem=0;
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j] == 0) {
                dem++;
            }
        }
    }

    if ( (double) dem/(n*n) * 100 >= 60) printf("Day la ma tran thua\n");
    else printf("Day ko fai ma tran thua\n");
}

void freeM (int n,double **a) {
    int i;
    for (i=0;i<n;i++) {
        free(a[i]);
    }

    free(a);
}


int main() {
    double **a;
    int n;
    a = docFile(&n);
    if (a==NULL) {
        return 1;
    }
    inMatran(n,a);
    printf("Tong cac phan tu duoi duong cheo phu: %.2lf\n",duoiDuongcheoPhu(n,a));
    check(n,a);
    maTranthua(n,a);

    freeM(n,a);




    return 0;
}
