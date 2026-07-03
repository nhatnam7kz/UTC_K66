#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
//simpson
double f(double x) {
    return sin(pow(x,2)) / (pow(x,3) + 3);
}


int main() {
    int n;
    printf("Nhap n chan: ");
    scanf("%d", &n);

    int a = 1 , b= 5;
    double h =  (double) (b-a)/n;
    double x[n+1], y[n+1];

    for (int i = 0;i <= n;i++) {
        x[i] = a + i * h;
        y[i] = f(x[i]);
    }
    
    double tong = (y[0] + y[n]);

    for (int i = 1; i <= n - 1;i++) {
        if (i % 2 != 0) {
            tong += 4 * y[i];
        } else {
            tong += 2 * y[i];
        }
    }

    tong *= h/3;
    printf("%lf",tong);


    return 0;
}
