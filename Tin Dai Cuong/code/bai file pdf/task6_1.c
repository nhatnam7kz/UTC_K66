#include <stdio.h>
#include <math.h>


int circle_Check (double ax[], double ay[],int i) {
    if ( (ax[i]*ax[i]) + (ay[i]*ay[i]) <= 100 ) {
        return 1;
    }else {
        return 0;
    }
}




int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);

    int i;
    double ax[n], ay[n];
    

    for(i=0;i<n;i++) {
        printf("Nhap toa do A%d (x,y): ",i+1);
        scanf("%lf%lf",&ax[i],&ay[i]);
    }

    for(i=0;i<n;i++) {
        printf("A%d(%.2lf,%.2lf)\n",i,ax[i],ay[i]);
    }

    printf("Nhap diem M: ");
    double u,v;
    scanf("%lf%lf",&u,&v);
    double AM[n];
    double min;
    int index;
    int found = 0;
    
    for(i=0;i<n;i++) {
        if (circle_Check(ax,ay,i)) {
            AM[i] = sqrt ( ((ax[i] - u)*(ax[i] - u)) + ((ay[i] - v)*(ay[i] - v)) );
            if (found == 0) {
                min = AM[i];
                index = i;
                found++;
            }
        }
    }

    if (found != 0) {
    for(i=0;i<n;i++) {
            if (circle_Check(ax,ay,i)) { 
                if (AM[i] < min) {
                    min = AM[i];
                    index = i;
                }
            }
        }
    }

    found != 0 ? printf("Diem trong duong tron gan M nhat la A%d(%.2lf,%.2lf)\n",index+1,ax[index],ay[index]) : printf("Ko co diem nao nam trong duong tron\n");

    double tong = 0;
    for(i=0;i<n;i++) {
        tong += sqrt( (ax[i]*ax[i]) + (ay[i]*ay[i]) ); 
    }

    printf("Tong khoang cach cac diem den O la: %.2lf",tong);




}