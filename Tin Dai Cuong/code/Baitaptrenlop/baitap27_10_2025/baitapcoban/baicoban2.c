#include <stdio.h>
#include <math.h>
int main () {

    double a,b,c,delta;

    scanf("%lf%lf%lf",&a,&b,&c);

    printf("pt bac 2 la:%.1lfx^2 + %1.lfx + %1.lf\n ",a,b,c);

    delta = b*b - 4*a*c;

    if (delta > 0 ) {
        printf("pt co 2 nghiem pb\n");
        double x1,x2;

        x1 = (-b - sqrt(delta) ) / 2;
        x2 = (-b + sqrt(delta) ) / 2;

        printf("x1 = %.1lf\nx2 = %.1lf",x1,x2);

    } else if (delta == 0) {
        double x = -b / 2 * a;
        printf("%.1lf", x);

    } else if ( delta < 0) {
        printf("pt vo nghiem");
    } 
        

}