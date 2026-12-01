#include <stdio.h>
int main() {
    int n,m;
    printf("Nhap co cua ma tran(n m): ");
    scanf("%d%d",&n,&m);
    int i,j;
    double a[n][m];

    printf("Nhap ma tran: \n");
    for(i=0;i<n;i++) {
        for(j=0;j<m;j++) {
            scanf("%lf",&a[i][j]);
        }
    }

    double giatrimin = a[0][0];
    for(i=0;i<n;i++) {
        for(j=0;j<m;j++) {
            printf("%.2lf ",a[i][j]);
            if (a[i][j] < giatrimin) {
                giatrimin = a[i][j];
            }
        }
        printf("\n");
    }


    double tichhangle = 1;
    
    for(i=0;i<n;i++) {
        for(j=0;j<m;j++) {
            if ((i+1) % 2 != 0) {
                tichhangle *= a[i][j];
            }
        }
    }

    
    printf("Tich hang le = %.2lf\n",tichhangle);
     
    printf("\n");

    printf("Gia tri be nhat: %.2lf\n",giatrimin);
    for(i=0;i<n;i++) {
        for(j=0;j<m;j++) {
            if (a[i][j] == giatrimin) {
                printf("Vi tri co gia tri be nhat %dx%d",i+1,j+1);
                return 0;
            }
        }
    }







}