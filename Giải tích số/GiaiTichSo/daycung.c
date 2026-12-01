#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

double f(double x) {
    return x*x - 2;
}

int main() {
    double x0,x1,epsilon;
    printf("Nhap x0, x1, epsilon\n");
    double x2;
    do {
        x2 = x1 - f(x1) * (x1-x0) / (f(x1)-f(x0));
        if (fabs(x2-x1) < epsilon) break;
        x0 = x1;
        x1 = x2;

    } while (1);

    printf("%lf",x2);


    return 0;
}
