#include <stdio.h>

int main() {
    double a,b,c;
    double temp;
    scanf("%lf%lf%lf",&a,&b,&c);

    if ( a > b) {
        temp = b;
        b = a;
        a = temp;
    }

    if ( a > c) {
        temp = c;
        c = a;
        a = temp;
    }

    if ( b > c) {
        temp = c;
        c = b;
        b = temp;
    }

    printf("%1.lf %1.lf %1.lf",a,b,c);
}