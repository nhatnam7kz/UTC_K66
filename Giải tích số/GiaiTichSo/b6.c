#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

double f (double x) {
    return pow(sin(x),4) + pow (x,3);
}

int main() {
    int a = 2, b= 6;
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    
    double x[n+1], y[n+1];
    double h = (double) ( b-a) /n;

    int i;
    for (i = 0;i <= n; i++) {
        x[i] = a + i *h;
        y[i] = f(x[i]);
    }

    double tong = (y[0] + y[n]);
    for (i = 1;i <= n-1;i++) {
        tong += 2 * y[i];
    }
    tong *= h/2;
    printf("%lf",tong);

    return 0;
}
