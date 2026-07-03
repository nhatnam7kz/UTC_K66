#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

double f (double x) {
    return pow (x,4) + 2 * pow (x,3) - x -1;
}

int main() {
    double a = 0, b= 1;
    double ep = 0.0001;

    double c;
    while ((b-a) >= ep) {
        c = (double) (a + b) /2;
        if (f(a) * f(c) > 0) {
            a = c;
        } else {
            b = c;
        }
    }

    printf("%lf",c);


    return 0;
}
