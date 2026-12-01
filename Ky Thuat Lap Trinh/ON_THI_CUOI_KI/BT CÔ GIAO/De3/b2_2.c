#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main() {
    int m,n;
    FILE *f = fopen("matran.txt","r");
    if (f==NULL) {
        printf("Khong mo duoc file\n");
        return 1;
    }
    int i,j;
    fscanf(f,"%d %d",&m,&n);
    double a[m][n];
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            fscanf(f,"%lf",&a[i][j]);
        }
    }

    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            printf("%5.2lf ",a[i][j]);
        }
        printf("\n");
    }

    fclose(f);

    double tich = 1;
    for (j=0;j<n;j++) {
        if ((j+1) % 2 !=0 ) {
            for (i=0;i<m;i++) {
                tich *= a[i][j];
            }
        }
    }

    printf("Tich: %.2lf",tich);

    double max = a[0][0];
    int index_i = 0, index_j = 0;

    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j] > max) {
                max = a[i][j];
                index_i = i;
                index_j = j;
            }
        }
    }

    printf("A[%d][%d]: %.2lf",index_i+1,index_j+1,max);

    
    

    return 0;
}
