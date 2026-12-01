#include <stdio.h>

int main() {
    int m;
    int i,j;




    // Nhap va in cac ma tran cap
    printf("Nhap ma tran vuong cap: ");
    scanf("%d",&m);

    int a[m][m];

    for (i=0;i<m;i++) {
        for (j=0;j<m;j++) {
            printf("Nhap gia tri phan tu a%d%d: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    for (i=0;i<m;i++) {
        for (j=0;j<m;j++) {
            printf("%d  ",a[i][j]);
        }
        printf("\n");
    }

    // tong ptu duong cheo
    int tong1 = 0;
    int tong2 =0;
    for (i=0;i<m;i++) {
        for (j=0;j<m;j++) {
            if (i==j) { //cheo chinh
                tong1 +=a[i][j];
            }
        }
        tong2 +=a[i][m-1-i]; // cheo phu
    }
    printf("Tong cac phan tu duong cheo chinh: %d\n",tong1);
    printf("Tong cac phan tu duong cheo phu: %d\n",tong2);

    //tim max duong cheo chinh va phu

    int max=a[0][0];
    int max2 =a[0][m-1-0];
    for (i=0;i<m;i++) {
        for (j=0;j<m;j++) {
            if (i==j) { //cheo chinh
                if (a[i][j] > max) {
                    max = a[i][j];
                }
            }
        }
        if (a[i][m-1-i] > max2) {
            max2 = a[i][m-1-i];
        }
    }
    printf("Max cheo chinh: %d,max cheo phu: %d\n",max,max2);


    //doi xung a[i][j] = a[j][i]
    int check = 0;
    for (i=0;i<m;i++) {
        for (j=0;j<m;j++) {
            if (i==j) {
                if (a[i][j] != a[i][m-1-i] ) {
                    check++;
                }
            }
        }
    }

    check != 0 ? printf("2 duong cheo ko doi xung\n") : printf("2 duong cheo doi xung\n");


    //tinh tong cac ptu tren va duoi duong cheo chinh
    int tongtrencheochinh =0;
    int tongduoicheochinh =0;
    for (i=0;i<m;i++) {
        for (j=0;j<m;j++) {
            if (j>i) {
                tongtrencheochinh += a[i][j];
            }
            if (i>j) {
                tongduoicheochinh += a[i][j];
            }
        }
    }
    printf("Tong tren cheo chinh: %d, tong duoi cheo chinh: %d\n",tongtrencheochinh,tongduoicheochinh);

    int tongtrencheophu =0;
    int tongduoicheophu =0;
    for (i=0;i<m;i++) {
        for (j=0;j<m;j++) {
            if(j<m-1-i) {
                tongtrencheophu += a[i][j];
            }
            if (j>m-1-i) {
                tongduoicheophu += a[i][j];
            }
        }
    }
    
    printf("Tong tren cheo phu: %d, tong duoi cheo phu: %d",tongtrencheophu,tongduoicheophu);



}