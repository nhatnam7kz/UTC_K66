/*nhập vào một ma trận vuông nguyên. 
In ma trận. Tính tổng các phần tử phía trên đường chéo chính và chia hết cho 3 hoặc 4.*/

#include <stdio.h>

int main() {

    //Khai bao
    int matrix[11][11];
    int i,j,m,n;
    int s = 0;

    printf("Nhap ma tran vuong co m x n\n");
    printf("m: "); scanf("%d",&m);
    printf("n: "); scanf("%d",&n);

    for (i = 1; i <= m; i++) {
        for (j = 1; j <= n; j++) {
            printf("Nhap phan tu ma tran [%d][%d]: ",i,j);
            scanf("%d",&matrix[i][j]);
        }
    }

    for (i = 1; i <= m; i++) {
        for (j = 1; j <= n; j++) {
            printf("%7d",matrix[i][j]);
        }
        printf("\n");
    }

    for (i = 1; i <= m; i++) {
        for (j = 1; j <= n; j++) {
            if (j > i ) {
                    if (matrix[i][j] % 3 == 0 || matrix[i][j] % 4 == 0) {
                        s = matrix[i][j] + s;
                    }
            }
        }
    }

    printf("Tong cac phan tu tren duong cheo chinh chia het cho 3 hoac 4: %d\n",s);

}
