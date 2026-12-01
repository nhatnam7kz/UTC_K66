#include <stdio.h>
#include <math.h>
int main() {
    int n,i;
    double a[101];




    printf("Nhap n: "); scanf("%d",&n);
    for(i=1;i<=n;i++) {
        printf("Nhap a[%d]: ",i); scanf("%lf",&a[i]);
    }

    //cau1
    double max = a[1];
    double min = a[1];
    for(i=1;i<=n;i++) {
        if (a[i] > max) {
            max = a[i];
        }

        if (a[i] < min) {
            min = a[i];
        }
    }

    printf("max = %.2lf\n",max);
    printf("min = %.2lf\n",min);

    int hieu = max - min;
    hieu > 10 ? printf("hieu giua max va min > 10\n") : printf("hieu giua max va min < 10\n");

    //cau2
    int dembai2 = 0;
    for(i=1;i<n;i++) {
        if (a[i+1]>a[i]) {
            dembai2 = dembai2 + 1;
            printf("%lf > %lf ",a[i+1],a[i]);
        }
    }
    printf("co %d cap phan tu tm dk\n",dembai2);

    //cau3
    double dembai3=0, bai3 = 0;
    for(i=1;i<=n;i++) {
        if (fabs(a[i]) > 25) {
            dembai3 = dembai3 + a[i];
            bai3++;
        }
    }
    bai3 > 0 ? printf("trung binh cong bai 3 = %lf\n",dembai3 / bai3) : printf("ko co gia tri tbc bai 3\n");


    //cau4
    double tichmin = a[1] * a[2];
    for(i=1;i<n;i++) {
        if (tichmin > a[i]*a[i+1]) {
            tichmin = a[i]*a[i+1];
        }
    }
    printf("tich 2 so lien tiep nho nhat la %lf\n",tichmin);

    //cau5
    int solemin;
    int datimdcsole = 0;
    for(i=1;i<=n;i++) {
        if ( a[i] != (int) a[i] || (int) a[i] % 2 == 0) {
            continue;
        } else {
            solemin = a[i];
            datimdcsole++;
            break;
            
        }
    }
    
    for(i=1;i<=n;i++) {
        if ( a[i] != (int) a[i] || (int) a[i] % 2 == 0) {
            continue;
        } else {
            if (solemin > a[i]) {
                solemin = a[i];
            }
        }
    }

    datimdcsole != 0 ? printf("%d",solemin) : printf("ko co so le trong day");
}