#include <stdio.h>
#include <math.h>

int main() {
    double a;
    scanf("%lf",&a);
    double canbac2 = sqrt(a);
    double trituyetdoi = fabs(a);
    double luythuabac3 = pow(a, 3);
    double sin1 = sin(a);
    double cos1 = cos(a);
    double logra = log10(a);

    printf("Can bac 2: %.2lf\n",canbac2);
    printf("Tri tuyet doi: %.2lf\n",trituyetdoi);
    printf("Luy thua bac 3: %.2lf\n",luythuabac3);
    printf("Sin theo rad: %.2lf\n",sin1);
    printf("Cos theo rad: %.2lf\n",cos1);
    printf("Log co so 10: %.2lf\n",logra);

    return 0;

}