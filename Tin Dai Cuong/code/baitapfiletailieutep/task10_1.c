#include <stdio.h>

void chanmax (int n , int a[]) {
    int i;
    int max = -1;
    for (i=0;i<n;i++) {
        if (a[i] % 2 == 0) {
            if (max == -1) {
                max = a[i];
            }

            if (a[i]>max) {
                max = a[i];
            }
        }
    }

    max == -1? printf("Ko co gia tri chan trong day so\n") :
    printf("Gia tri chan lon nhat: %d\n",max);
}

void chiadu3 (int n, int a[]) {
    int i;
    int dem = 0;
    int check = 0;
    for (i=0;i<n-1;i++) {
        int a1 = a[i];
        int a2 = a[i+1];
        int tong = a1 + a2;
        int tich = a1 * a2;

        if (tich % tong == 3) {
            dem++;
            if (check == 0) {
                printf("Cac cap so lien tiep ma tich chia tong du 3:\n");
                check = 1;
            }
            printf("Cap %d: %d,%d\n",dem,a1,a2);
        }
    }

    printf("Co %d cap so line tiep ma tich chia tong du 3\n",dem);
}

void tong (int n, int a[n], int x) {
    int i;
    int tong = 0;
    for (i=0;i<n;i++) {
        if (a[i] > x) {
            tong += a[i];
        }
    }

    printf("Tong cac so co gia tri lon %d: %d\n",x,tong);
}





int main() {
    printf("Nhap n: ");
    int n;
    scanf("%d",&n);
    printf("Nhap day so: ");
    int i;
    int a[n];
    for (i=0;i<n;i++) {
        scanf("%d",&a[i]);
    }
    printf("Day so vua nhap: ");
    for (i=0;i<n;i++) {
        printf("%d ",a[i]);
    }

    printf("\n");
    chanmax(n,a);
    chiadu3(n,a);
    printf("Nhap x: ");
    int x;
    scanf("%d",&x);
    tong(n,a,x);
    return 0;

}