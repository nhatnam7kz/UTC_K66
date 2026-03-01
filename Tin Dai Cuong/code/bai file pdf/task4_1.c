#include <stdio.h>
#include <math.h>
int main() {
    int i;
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    int a[n];

    printf("Nhap day so: ");
    for(i=0;i<n;i++) {
        scanf("%d",&a[i]);
    }

    double tong = 0;
    for (int i = 0; i < n; i++) {
        printf("%d ",a[i]);
        tong += a[i];
    }
    if (tong > 0) {
        tong = sqrt(1/tong);
        printf("S = %.3lf",tong);
    } else {
        printf("Ko the thuc hien phep tinh");
    }




    
}