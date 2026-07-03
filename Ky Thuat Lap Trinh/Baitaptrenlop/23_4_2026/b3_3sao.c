#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

void create_matrix (int n,int m,double ***a) {
    *a = (double **) malloc (sizeof (double*) * n );
    int i;
    for (i=0;i<n;i++) {
        (*a)[i] = (double *) malloc (sizeof (double) * m); // (*(*a) + i )
    }
}

void enter_matrix (int n, int m, double **a,FILE *c) {
    int i,j;
    for (i = 0;i<n;i++) {
        for (j=0;j<m;j++) {
            fscanf(c,"%lf",&a[i][j]);
        }
    }
}


void find_max (int n, int m, double **a) {
    int i,j;
    int check = 0;
    double max;
    int max_index = -1;
    
    for (j=0;j<m;j++) {
        double tong = 0;
        for (i=0;i<n;i++) {
            tong += a[i][j];
        }
        printf("Cot %d = %lf\n",j,tong);
        if (check == 0) {
            max = tong;
            check = 1;
            max_index = j;
        }
        if (tong > max) {
            max = tong;
            max_index = j;
        }
    }

    printf("Cot %d co tong lon nhat\n",max_index);
    
}

void count (int n, int m, double **a) {
    int i,j;
    int dem = 0;
    for (i=0;i<n;i++) {
        for (j=0;j<m;j++) {
            if (a[i][j] > 0) {
                dem++;
            }
        }
    }

    printf("Co %d phan tu duong\n",dem);
}

int main() {
    int i,j,m,n;
    FILE *a;
    a = fopen ("input_b33sao.txt", "r");
    fscanf(a,"%d%d",&n,&m);
    double **b;
    create_matrix(n,m,&b);
    enter_matrix(n,m,b,a);
    find_max(n,m,b);
    count(n,m,b);
    fclose(a);
    






    return 0;
}
