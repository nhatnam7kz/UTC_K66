#include <stdio.h>

void tich (int m,int n ,int a[m][n]) {
    int i,j;
    int tich = 1;
    int check = 0;
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j] < 100 && a[i][j] % 2 != 0) {
                if (check == 0) {
                    check = 1;
                }
                tich *= a[i][j];
            }
        }
    }

    if (check == 0) {
        printf("Ko co phan tu nao < 100 va la phan tu le trong ma tran\n");
    } else {
        printf("Tich cac phan tu < 100 va la phan tu le trong ma tran: %d\n",tich);
    }

}

void tong(int m,int n,int a[m][n]) {
    

    // int tong1;
    // for (j=0;j<n;j++) {
    //     tong1 =0;
    //     for (i=0;i<m;i++) {
    //         if (a[i][j] % 2 != 0) {
    //             tong1 += a[i][j];
    //         }
    //     }
    //     printf("Tong cot %d: %d\n",j+1,tong1);
    // }
    
}




int main() {
    printf("Nhap co cua ma tran(mxn): ");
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
    tich(m,n,a);
    tong(m,n,a);

	return 0;
}
