#include <stdio.h>

int dem(int n,int a[n][n]) {
    int i,j;
    int dem=0;
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j] % 2 == 0) {
                dem++;
            }
        }
    }

    return dem;
}

double tbc (int n, int a[n][n]) {
    int i,j;
    int dem = 0;
    int tong = 0;
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            if (i==j) {
                tong += a[i][j];
                dem++;
            }
        }
    }

    if (dem != 0) {
        return (double) tong /dem;
    } else {
        return 0;
    }

}

void max(int n,int a[n][n]) {
    int i,j;
    int max = a[0][0];
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j] > max) {
                max = a[i][j];
            }
        }
    }

    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j] == max) {
                printf("Gia tri lon nhat cua ma tra la %d nam tai vi tri a[%d][%d]\n"
                ,max,i+1,j+1);
            }
        }
    }


}


int main() {
    int n;
    printf("Nhap cap cua ma tran: ");
    scanf("%d",&n);
    int a[n][n];

    int i,j;
    printf("Nhap ma tran\n");
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            scanf("%d",&a[i][j]);
        }
    }

    int ketqua = dem(n,a);
    printf("So phan tu chan co trong ma tran: %d\n",ketqua);

    if (tbc(n,a)) {
        double ketqua1 = tbc(n,a);
        printf("Tbc cac ptXu nam tren duong cheo chinh: %.2lf\n",ketqua1);
    } else {
        printf("Ko co ptu nao nam tren duong cheo chinh\n");
    }

    max(n,a);


}