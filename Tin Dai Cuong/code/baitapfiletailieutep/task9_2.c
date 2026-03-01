#include <stdio.h>

void tinhptuchan (int m, int n, int a[m][n]) {
    int i,j;
    int tong = 0;
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            if (j%2 != 0) {
                tong += a[i][j];
            }
        }
    }

    printf("Tong cac phan tu nam tren cot chan: %d\n",tong);
}

void ktra (int m,int n, int a[m][n]) {
    int i,j;
    int check = 0;
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            if (i > j) {
                if (a[i][j] != 0) {
                    check = 1;
                }
            }
        }
    }

    check == 0? printf("Ma tran trn la ma tran tam giac tren\n") :
    printf("Ma tran tren ko phai ma tran tam giac tren\n");
}

void tongtunghang(int m,int n, int a[m][n]) {
    int i,j;
    
    for (i=0;i<m;i++) {
        int tong = 0;
        for (j=0;j<n;j++) {
            tong += a[i][j];
        }
        printf("Tong hang %d: %d\n",i+1,tong);
    }
}



int main() {
    printf("Nhap co cua ma tran (mxn): ");
    int m,n;
    scanf("%d%d",&m,&n);

    int a[m][n];
    int i,j;
    printf("Nhap ma tran:\n");
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            scanf("%d",&a[i][j]);
        }
    }
    printf("Ma tran vua nhap:\n");
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    tinhptuchan(m,n,a);
    ktra(m,n,a);
    tongtunghang(m,n,a);

}