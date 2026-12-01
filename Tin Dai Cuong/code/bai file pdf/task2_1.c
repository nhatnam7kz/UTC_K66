#include <stdio.h>
#include <math.h>
int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    double a[n];
    int i;
    for(i=0;i<n;i++) {
        scanf("%lf",&a[i]);
    }

    for(i=0;i<n;i++) {
        printf("%.2lf ",a[i]);
    }

    double tong = 0;
    for(i=0;i<n;i++) {
        tong += (double) (a[i] + 2*(i+1)+1) / (2*(i+1)+7);
    }

    tong = sqrt(tong+2021);

    printf("%.3lf",tong);
    return 0;
}