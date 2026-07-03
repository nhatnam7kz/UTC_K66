#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

void enter_matrix (int n, int m, double b[n][m], FILE *a) {
    int i,j;
    for (i=0;i<n;i++) {
        for (j=0;j<m;j++) {
            fscanf(a,"%lf",&b[i][j]);
        }
    }
}

void sum_col ( int n, int m, double b[n][m] ) {
    int i,j,check = 0;
    double max;
    int max_index;
    for (j=0;j<m;j++) {
        double sum = 0;
        for (i=0;i<n;i++) {
            sum+= b[i][j];
        }
        printf("Cot %d: %lf\n",j,sum);
        if (check == 0) {
            max = sum;
            check = 1;
            max_index = j;
        }
        if (sum > max) {
            max = sum;
            max_index = j;
        }
    }

    printf("Cot lon nhat la: %d\n",max_index);
}


void count (int n, int m, double b[n][m]) {
    int i,j;
    int count = 0;
    for (i=0;i<n;i++) {
        for (j=0;j<m;j++) {
            if (b[i][j] > 0) {
                count++;
            }
        }
    }
    printf("Co %d phan tu duong trong ma tran",count);
}



int main() {
    int i,j,m,n;
    FILE *a;
    a = fopen ("input_b3.txt", "r");
    fscanf(a, "%d%d",&n,&m);
    double b[n][m];
    enter_matrix(n,m,b,a);
    sum_col(n,m,b);
    count(n,m,b);
    fclose(a);


    return 0;
}
