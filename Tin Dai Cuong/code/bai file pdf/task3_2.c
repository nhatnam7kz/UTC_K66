#include <stdio.h>
#include <math.h>


double dist2(int i, int j, double Ax[], double Ay[]) {
    double dx = Ax[i] - Ax[j];
    double dy = Ay[i] - Ay[j];
    return sqrt(dx*dx + dy*dy);
}


int checkAllInCircle (double Ax[],double Ay[],int n, double Cx, double Cy, double r ) {
    int i;
    for(i=0;i<n;i++) {
        double dx = Ax[i] -Cx;
        double dy = Ay[i] -Cy;
        double d = sqrt(dx*dx-dy*dy);
        
        if (d>r+1e-9) {
            return 0;
        }else {
            return 1;
        }

    }
}







int main() {
    int i,n,j;
    printf("Nhap diem n: ");
    scanf("%d",&n);

    double Ax[n],Ay[n];

    for(i=0;i<n;i++) {
        printf("Nhap diem A%d (x,y): ",i+1);
        scanf("%lf%lf",&Ax[i],&Ay[i]);
    }

    printf("\n");
    for(i=0;i<n;i++) {
        printf("A%d (%.2lf,%.2lf) ",i,Ax[i],Ay[i]);
    }

    printf("\n");
    double distance = 0;
    for(i=0;i<n-1;i++) {
       distance += sqrt ( ( ( Ax[i] - Ax[i+1] ) * ( Ax[i] - Ax[i+1] ) ) + ( ( Ay[i] - Ay[i+1] ) * ( Ay[i] - Ay[i+1] ) )    );
    }
    distance +=   sqrt ( ( ( Ax[0] - Ax[n-1] ) * ( Ax[0] - Ax[n-1] ) ) + ( ( Ay[0] - Ay[n-1] ) * ( Ay[0] - Ay[n-1] ) )    );

    printf("Do dai duong gap khuc = %.2lf",distance);

   




}