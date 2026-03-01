#include <stdio.h>
#include <math.h>
int main() {
    double x[101],y[101];
    int i;
    int n;

    scanf("%d",&n);

    for(i=1;i<=n;i++) {
        
        printf("nhap diem A%d x%dy%d ",i,i,i);
        scanf("%lf%lf",&x[i],&y[i]);
    }
    printf("\n");
    for(i=1;i<=n;i++) {
        printf("x%dy%d = (%.2lf,%.2lf) ",i,i,x[i],y[i]);
    }

    double tong = 0;
    for(i=1;i<n;i++) {
       
        tong = tong + sqrt( pow (x[i+1] - x[i], 2) + pow (y[i+1] - y[i], 2));
        
    }
    printf("do dai duong gap khuc = %.2lf",tong);

    printf("\n");
    
    double l;
    scanf("%lf" ,&l);
    double ktra;
    int j,dem=0;
    for(i=1;i<n;i++) {
        for(j=i+1;j<=n;j++) {
            ktra = sqrt( pow (x[j] - x[i], 2) + pow (y[j] - y[i], 2));
            printf("do dai doan thang A%dA%d = %lf \n",i,j,ktra);
            if (ktra > l) {
                printf("A%dA%d > l\n",i,j);
                dem = dem + 1;
            } else if (ktra < l)  {
                printf("A%dA%d < l\n",i,j);
            } else {
                printf("A%dA%d = l\n",i,j);
            }

        }
    }

    printf("co %d doan thang > l",dem);
    
}