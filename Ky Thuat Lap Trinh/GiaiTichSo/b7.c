#include <stdio.h>
#include <math.h>

double h(double x) {
    return pow(x,4) - 3 * pow (x,2) + 75*x - 10000;
}

double hdh (double x) {
    return 4 * pow (x,3) - 6 * x + 75;
}

int main () {
    double epsilon = 0.0001;
    printf("Nhap x0 [-11,-10]: ");
    double x0;
    scanf("%lf",&x0);
    double x_new;
    double x = x0;

    do {
        x_new = x - (h(x)/hdh(x));
        if (fabs(x_new - x) < epsilon) break;

        x = x_new;

    } while (1);

    printf("%lf",x);

    return 0;


}