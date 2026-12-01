#include <stdio.h>
#include <math.h>
int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    double x[n];
    double y[n]; 
    int i,j;

    for(i=0;i<n;i++) {
        printf("Nhap diem thu %d",i+1);
        printf("Nhap x: ");
        scanf("%lf",&x[i]);
        printf("Nhap diem y: ");
        scanf("%lf",&y[i]);
    }

    int dem = 0;
    for(i=0;i<n;i++) {
        if ( pow(x[i],2) + pow(y[i],2) <= 25  ) {
            dem++;
        }
    }

    printf("Co %d diem nam trong duong tron\n",dem);
    printf("Co %d diem nam ngoai duong tron\n",n-dem);


    int dem1 = 0;
    for(i=0;i<n-1;i++) {
        for(j=i+1;j<n;j++) {
                if ( pow(x[i],2) + pow(y[i],2) <= 25 && pow(x[j],2) + pow(y[j],2) <= 25  ) {
                dem1++;
            }
        }
    }

    printf("Co %d dau mut nam trong duong tron\n",dem1);

    return 0;



}