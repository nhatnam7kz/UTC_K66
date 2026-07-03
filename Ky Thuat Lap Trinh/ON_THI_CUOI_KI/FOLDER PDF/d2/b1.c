#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>


double** docFile (int *m, int *n) {
    printf("Nhap ten tep can doc: ");
    char filename[50];
    scanf("%s",filename);
    FILE *f = fopen (filename,"r");
    if (f== NULL)  {
        printf("Loi mo file\n");
        return NULL;
    }

    fscanf(f,"%d %d",m,n);
    double **a = (double**) malloc (sizeof (double*) * *m);
    if (a == NULL) {
        printf("Loi cap phat dong\n");
        return NULL;
    }
    int i;
    for (i = 0;i < *m;i++) {
        (a)[i] = (double *) malloc (sizeof (double) * (*n));
    }

    int j;
    for (i=0;i < *m;i++) {
        for (j=0;j < *n;j++) {
            fscanf(f,"%lf",&a[i][j]);
        }
    }

    fclose(f);
    return a;

}

void inMatran (int n, int m, double **a) {
    int i,j;
    for (i=0;i < m;i++) {
        for (j=0;j <n;j++) {
            printf("%10.2lf",a[i][j]);
        }

        printf("\n");
    }
}

void tinhTb (int n , int m, double **a) {
    int i,j;
    int check = 0, dem = 0;
    double tong = 0;
    for (i = 0;i < m;i++) {
        for (j=0;j < n;j++) {
            if (a[i][j] < 0) {
            check = 1;
            dem++;
            tong += a[i][j];
        }
        }
    }

    if (check == 0) printf("Khong co phan tu le trong ma tran\n");
    else printf("Trung binh phan tu le trong ma tran: %.2lf\n",(double) tong/dem);

}

void findMax (int n, int m, double **a) {
    int i,j,index_i,index_j,check = 0;
    double max;
    for (i = 0;i < m;i++) {
        for (j=0;j < n;j++) {
            if (a[i][j] < 0) {
            if (check == 0) {
                max = a[i][j];
                index_i = i;
                index_j = j;
                check = 1;
                continue;
            }

            if (max < a[i][j] ) {
                max = a[i][j];
                index_i = i;
                index_j = j;
            }
        }
        }
        
    }

    if (check == 0) printf("Khong co phan tu le trong ma tran\n");
    else printf("Phan tu le lon nhat trong ma tran: a[%d][%d]: %.2lf\n",index_i,index_j,max);
}

void freeMatrix (int m,double **a) {
    int i;
    for (i=0;i < m;i++) {
        free(a[i]);
    }

    free(a);
}

int main() {
    int n,m;
    double **a;
    a= docFile(&m,&n);
    if (a==NULL) {
        return 1;
    }

    inMatran(n,m,a);
    tinhTb(n,m,a);
    findMax(n,m,a);
    freeMatrix(m,a);


    return 0;
}
