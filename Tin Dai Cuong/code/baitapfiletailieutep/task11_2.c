#include <stdio.h>


int main() {
    printf("Nhap co cua ma tran(mxn): ");
    int m,n;
    scanf("%d%d",&m,&n);
    int i,j;
    double a[m][n];
    printf("Nhap ma tran:\n");
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            scanf("%lf",&a[i][j]);
        }
    }

    double max = a[0][0];
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j] > max) {
                max = a[i][j];
            }
        }
    }
    printf("Gia tri lon nhat cua ma tran: %.2lf\n",max);
    printf("Vi tri cac phan tu lon nhat: ");
    int dem = 0;
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j] == max) {
                printf("a[%d][%d] ",i+1,j+1);
                dem++;
            }
        }
    }
    printf("\nTong cong co %d phan tu trong ma tran bang gia tri lon nhat",dem);

    return 0;
}