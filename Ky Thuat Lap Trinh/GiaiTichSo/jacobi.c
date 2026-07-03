#include <stdio.h>
#include <math.h>

int main () {
    double x0 = 0,y0 = 0,z0 = 0;
    double x1,y1,z1;
    double epsilon;
    printf("Nhap sai so: ");
    scanf("%lf",&epsilon);
    

    do {
        x1 = (-15 -y0 -2 * z0)/-7;
        y1 = (-13-4*x0-3*z0)/8;
        z1 = (-13-x0-2*y0)/-9;

        double e1 = fabs(x1 -x0);
        double e2 = fabs(y1-y0);
        double e3 = fabs(z1-z0);

    

        if (e1 < epsilon && e2 < epsilon && e3 <epsilon) break;

        x0 = x1;
        y0 = y1;
        z0 = z1;
    } while (1);

    printf("%lf %lf %lf",x1,y1,z1);
    
    
    
    
    
    
    
    
    return  0;
}