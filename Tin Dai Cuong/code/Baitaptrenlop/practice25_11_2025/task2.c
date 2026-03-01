#include <stdio.h>
int main() {
    int n;
    printf("Nhap n:");
    scanf("%d",&n);

    int a[n];
    int i;

    for(i=0;i<n;i++) {
        printf("Nhap so thu %d: ",i+1);
        scanf("%d",&a[i]);
    }

    for(i=0;i<n;i++) {
        printf("%d ",a[i]);
    }
    printf("\n");

    int x,y,z;
    int temp;
    int dem1 = 0;
    for(i=1;i<n-1;i++) {
        x =a[i-1];
        y =a[i];
        z =a[i+1];

        if (x>y) {
            temp = x;
            x=y;
            y=temp;
        }

        if (x>z) {
            temp = x;
            x=z;
            z=temp;
        }

        if (y>z) {
            temp = y;
            y=z;
            z = temp;
        }

        if (x+z == 2*y) {
            dem1++;
        }

    }

    printf("Trong day so co %d cap 3 so tm dk\n",dem1);

    int j;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("Day so sau khi da sap xep theo thu tu tu be den lon: ");
    for (i=0;i<n;i++) {
        printf("%d ",a[i]);
    }

    int dem2=0;
    int tong = 0;
    for(i=0;i<n;i++) {
        if (a[i]>10 || a[i] < -10) {
            dem2++;
            tong += a[i];
        }
    }

    
    dem2 == 0 ? printf("Ko co phan tu nao nam ngoai khoang -10<=a[i]<=10") : printf("Tbc cua cac ptu tm dk = %.2lf",(double)tong/dem2);






    return 0;
}