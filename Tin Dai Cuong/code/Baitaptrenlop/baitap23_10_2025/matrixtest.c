/*Bài tập 2: nhập vào một ma trận vuông nguyên. 
In ma trận. Tính tổng các phần tử phía trên đường chéo chính và chia hết cho 3 hoặc 4.*/

#include <stdio.h>

int main() {

    int a[10][10]; // toi da 10 hang 10 cot imax = 10 jmax =10
    int m,n,i,j;
    int s=0;

    printf("Nhap so hang, so cot: ");
    scanf("%d%d",&m, &n);

    for(i = 1;i <= m;i++) {
        for(j = 1;j <= n; j++)
    {
        printf("nhap phan tu a[%d][%d]:",i,j);
        scanf("\n%d",&a[i][j]);
    }
}

    for (i=1;i<=m;i++) {
        for (j=1;j<=n;j++) {
            printf("%7d",a[i][j]);
            
        }
        printf("\n");
    }
    
    for (i=1;i<=m;i++) {
        for (j=1;j<=n;j++) {
            if(a[i][j]>=5 && a[i][j] <= 15) {
                s= s+a[i][j];
            }
        }
    }
    printf("tong cac phan tu nam trong [5,15]: %d",s);
}