#include <stdio.h>
#include <math.h>

int main() {
    
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    int i;
    double a[n];
    printf("Nhap day so: ");
    for (i=0;i<n;i++) {
        scanf("%lf",&a[i]);
    }
    double tong = 0;
    printf("Day so vua nhap: ");
    for (i=0;i<n;i++) {
        printf("%.2lf ",a[i]);
        tong += pow((i+1-1+a[i]),i+1);
    }
    tong = tong + 2026;
    printf("\nF = %lf",tong);


    


	return 0;
}
