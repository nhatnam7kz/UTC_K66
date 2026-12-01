#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

double** docFile (int *n , int *m) {
    char tenfile[50];
    printf("Nhap ten file: ");
    scanf("%s",tenfile);

    FILE *f = fopen(tenfile,"r");
    if (f==NULL) {
        printf("Loi doc file\n");
        return NULL;
    }

    fscanf(f,"%d %d",m,n);
    double **a = (double **) malloc (sizeof(double*) * (*m));
    if (a==NULL) {
        printf("Loi cap phat dong\n");
        return NULL;
    }

    int i;
    for (i=0;i < *m;i++) {
        a[i] = (double *) malloc (sizeof(double) * (*n));
    }
    int j;
    for (i=0;i < *m;i++) {
        for (j=0; j < *n;j++ ) {
            fscanf(f,"%lf",&a[i][j]);
        }
    }

    fclose(f);
    return a;
}

void in (int n, int m, double **a) {
    int i,j;
    for (i=0;i < m;i++) {
        for (j=0;j <n;j++) {
            printf("%5.2lf ",a[i][j]);
        }

        printf("\n");
    }
}

void tinhptu (int n, int m, double **a) {
    int i,j;
    double tong = 0;
    int dem = 0;
    for (i=0;i <m;i++) {
        if ((i + 1) % 2 != 0)
        for (j=0; j < n;j++) {
            if (a[i][j] > 0) {
                tong += a[i][j];
                dem++;
            }
        }
    }


    printf("TB Cac phan tu hang le > 0 %.2lf\n",(double) tong/dem);
}


void find (int n, int m, double **a) {
    int i,j, check = 0,index_i,index_j;
    double min;
    for (i=0;i < m;i++) {
        for (j=0;j < n;j++) {
            if (a[i][j] > 0) {
                if (check == 0) {
                    min = a[i][j];
                    check = 1;
                    index_i = i;
                    index_j = j;
                }

                if (a[i][j] < min) {
                    min = a[i][j];
                    index_i = i;
                    index_j = j;
                }
            }
        }
    }

    if (check == 0) printf("Khong co ptu am\n");
    printf("Gia tri duong min a%d%d: %.2lf\n",index_i,index_j,min);
}

void freeMatrix (int n, int m,double **a) {
    int i;
    for (i=0;i <m;i++) {
        free(a[i]);
    }

    free(a);
}

int main() {
    double **a;
    int n, m;
    a = docFile(&n,&m);
    if (a==NULL) {
        return 1;
    }
    in(n,m,a);
    tinhptu(n,m,a);
    find(n,m,a);

    freeMatrix(n,m,a);


    return 0;
}
