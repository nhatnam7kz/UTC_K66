#include <stdio.h>
#include <math.h>
int main() {
    int n,i;
    double x,s=0,z;

    printf("nhap n va x ");
    scanf("%d",&n); scanf("%lf",&x);

    for (i =1;i<=n;i++) {
        z =  sin(i*x) / (2*i) ;
        s = s + z;
    }

    

    printf("%lf",sqrt(s + 2010));

    return 0;







}