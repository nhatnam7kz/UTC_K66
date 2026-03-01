#include <stdio.h>
#include <math.h>

long int giaithua (int n) {
    int i;
    int giaithua = 1;
    for (i=1;i<n+1;i++) {
        giaithua *= i;
    }

    return giaithua;
}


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

    double tu = 0;
    for (i=0;i<n;i++) {
        tu += a[i];
    }

    if (tu < 0) {
        printf("Tu so < 0 khong can duoc");
        return 0;
    }
    tu = sqrt(tu);

    
    long int tong = 0;
    for (i=1;i<n+1;i++) {
        tong += giaithua(i);
    }

    double P = (double) tu / tong;
    printf("P =  %.2lf",P);


	return 0;
}
