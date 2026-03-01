#include <stdio.h>

double tbc (int m,int n, int a[m][n]) {
    int i,j;
    double tong = 0, dem =0;

    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            
            if (a[i][j] > 10 && a[i][j] % 2 ==0) {
                tong += a[i][j];
                dem ++;
            }
        }
    }

    if (dem != 0) {
        return tong / dem;
    } else {
        return 0;
    }
}

void timax (int m ,int n, int a[m][n]) {
    int i,j;
    int max = a[0][0];
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j] > max) {
                max = a[i][j];
            }
        }
    }

    printf("Gia tri lon nhat cua ma tran la %d",max);
}






int main() {
    printf("Nhap co cua ma tran(mxn): ");
    int m,n;
    scanf("%d%d",&m,&n);
    int a[m][n];
    int i,j;
    printf("Nhap ma tran\n");

    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            scanf("%d",&a[i][j]);
        }
    }

    printf("Ma tran vua nhap\n");
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            printf("%d ",a[i][j]);
        }
    printf("\n");
    }

    if (tbc(m,n,a)) {
        printf("Tbc cac phan tu chan lon hon 10 trong ma tran: %.2lf",tbc(m,n,a));
    } else {
        printf("Ko co phan tu chan lon hon 10 trong ma tran");
    }

    timax (m,n,a);


}