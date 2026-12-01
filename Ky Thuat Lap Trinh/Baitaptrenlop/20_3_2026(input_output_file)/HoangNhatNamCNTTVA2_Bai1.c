#include <stdio.h>
#include <math.h>
#include <string.h>



int main() {
    
    FILE *matran;
    matran = fopen("input_b1.txt","r");

    int i,j;
    int n;
    fscanf(matran,"%d",&n);
    fgetc(matran);
    int a[n][n];

    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            fscanf(matran,"%d",&a[i][j]);
            fgetc(matran);
        }
    }

    fclose(matran);

    int dem = 0;
    int tong = 0;
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j] % 2 != 0) {
                tong += a[i][j];
                dem++;
            }
        }
    }

    FILE *matran1;
    matran1 = fopen("output_b1.txt","w");

    if (dem != 0) {
        fprintf(matran1,"TBC: %lf", ( double ) tong/dem);
    } else {
        fprintf(matran1,"Ko co phan tu le trong ma tran");
    }

    fclose(matran1);

    


    return 0;
}
