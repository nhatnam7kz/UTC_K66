#include <stdio.h>

int main() {
    int i,j,m,n;

    printf("Nhap co cua ma tran (mxn): ");
    scanf("%d%d",&m,&n);
    double a[m][n];

    printf("Nhap ma tran:\n");
    for(i=0;i<m;i++) {
        for(j=0;j<n;j++) {
            scanf("%lf",&a[i][j]);
        }
    }

    double max = a[0][0];
    for(i=0;i<m;i++) {
        for(j=0;j<n;j++) {
            printf("%5.2lf ",a[i][j]);
            if (a[i][j] > max) {
                max = a[i][j];
            }
        }
        printf("\n");
    }

    double tong = 0;
    for(i=0;i<m;i++) {
        for(j=0;j<n;j++) {
            if ( (j+1) % 2 != 0  && (i+1) % 2 == 0) {
                tong += a[i][j];
            }
        }
    }

    printf("\nTong ptu nam tren cot le hang chan = %.3lf\n",tong);
    
    printf("Gia tri lon nhat cua ma tran la %.2lf\nTai cac vi tri: ",max);
    int dem=0;
    for(i=0;i<m;i++) {
        for(j=0;j<n;j++) {
            if (a[i][j] == max) {
                dem++;
                printf("a[%d][%d] ",i+1,j+1);
            }
        }
    }
    printf("\nTong cong co %d phan tu lon nhat",dem);

    
}