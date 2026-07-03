#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
double tbc (int n,int m, double a[n][m]) {
    int i,j;
    double tong = 0;
    int dem = 0;
    for (i=0;i<n;i++) {
        for (j=0;j<m;j++) {
            if ( (a[i][j] < -5 || a[i][j] > 10) && i+j < n - 1) {
                tong+= a[i][j];
                dem ++;
            }
        }
    }
    if (dem == 0) {
        return 0;
    } else {
        return (double) tong / dem;
    }
    
}

void tich_cot (int n, int m, double a[n][m],FILE *b) {
    int i,j; 
    double max;
    bool check = 0;
    for (j =0 ;j<m;j++) {
        double tich = 1;
        for (i=0;i<n;i++) {
            tich *= a[i][j];
        }
        fprintf(b,"Tich cot %d = %lf\n",j+1, tich);
        if (!check) {
            max = tich;
            check = 1;
        }
        if (tich > max) {
            max = tich;
        }
    }

    fprintf(b,"Tich cot lon nhat: ");
    for (j =0 ;j<m;j++) {
        double tich = 1;
        for (i=0;i<n;i++) {
            tich *= a[i][j];
        }
        if (tich == max) {
            fprintf(b,"%d",j+1);
        }
        
    }

    
}

void in (int n, int m,double a[n][m]) {
    int i,j;
    for (i=0;i<n;i++) {
        for (j=0;j<m;j++) {
            printf("%8.2lf ",a[i][j]);
        }
        printf("\n");
    }
}



int main() {
    FILE *t;
    t = fopen ("input_b1.txt","r");
    int i,j,n,m;
    fscanf(t,"%d%d", &n,&m);
    double a[n][m];
    for (i=0;i<n;i++) {
        for (j=0;j<m;j++) {
            fscanf(t,"%lf",&a[i][j]);
        }
    }
    in(n,m,a);
    FILE *t2;
    t2 = fopen("output_b1.txt","w");
    fprintf(t2,"TBC: %lf\n",tbc(n,m,a));
    tich_cot(n,m,a,t2);

    fclose (t); fclose(t2);
    


    return 0;
}
