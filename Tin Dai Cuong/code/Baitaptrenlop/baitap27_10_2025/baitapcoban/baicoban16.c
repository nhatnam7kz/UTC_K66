#include <stdio.h>

int main() {

    //khai bao
    int i,n;
    double a[101], goc[101];

    printf("Nhap n: "); scanf("%d",&n);

    //cau1
    for(i=1;i<=n;i++) {
        printf("Nhap a[%d]: ",i);
        scanf("%lf",&a[i]);
        goc[i] = a[i];
    }

    //cau2
    for(i=1;i<=n;i++) {
        printf("%7.2lf",a[i]);
    }

    //cau3
    double tong=0;
    for(i=1;i<=n;i++) {
        tong= tong +a[i];
    }
    printf("\n3, %.2lf",tong);

    //cau4
    double tich = 1;

    for(i=1;i<=n;i++) {
        if( a[i] != (int) a[i] || (int) a[i] % 2 == 0   ) {
            continue;
        }

        if (a[i] < n) {
            tich = tich * a[i];
        }
    }
    printf("\n4, %.2lf\n",tich);

    //cau5
    int tongsoam = 0;
    for(i=1;i<=n;i++) {
       if (a[i] < 0) {
        tongsoam = tongsoam +1;
       }
    }
    printf("5, %d\n",tongsoam);

    //cau 6
    double max = a[1];
    for(i=1;i<=n;i++) {
        if (a[i] > max) {
            max = a[i];
        }
    }

    for(i=1;i<=n;i++) {
        if (a[i] == max) {
            printf("6, so lon nhat la %.2lf o vi tri a[%d]\n",max,i);
        }
    }

    //cau7
    double soammin;
    for(i=1;i<=n;i++) {
       if (a[i] < 0) {
        soammin = a[i];
        break;
       }
    }

    for(i=1;i<=n;i++) {
       if (a[i] < soammin) {
        soammin = a[i];
       }
    }
    printf("7, %.2lf\n",soammin);

    //cau 8
    double minduong;
    for(i=1;i<=n;i++) {
        if (a[i] > 0) {
            minduong = a[i];
            break;
        }
    }

    
    for(i=1;i<=n;i++) {
        if (a[i] > 0 && a[i] < minduong) {
            minduong = a[i];
        }
    }

    printf("8, %.2lf\n",minduong);

    //cau 9
    double tbc = 0;
    int ntbc = 0;
    for(i=1;i<=n;i++) {
        if(a[i] < -15 || a[i] > 27.5) {
            tbc = tbc + a[i];
            ntbc++;
        }
    }

    printf("9, %lf\n",tbc/ntbc);

    //cau10
    
    double t;
    int j;
    for (i=1;i<n;i++) {
        for (j=i+1;j<=n;j++) {
            if (a[j] <a[i]) {
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }
    
    printf("10, ");

    for (i=1;i<=n;i++) {
        printf("%.2lf ",a[i]);
    }
    printf("\n");
    //cau11
    for(i=1;i<n;i++) {
        for(j=i+1;j<=n;j++) {
            if (a[j] > a[i]) {
                t =a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }
    printf("11, ");
    for (i=1;i<=n;i++) {
        printf("%.2lf ",a[i]);
    }


    printf("\n12, ");
    //cau12
    
    for(i=n;i>0;i--) {
        printf("%.2lf ",goc[i]);
    }
    printf("\n");
    //cau13
    double x;
    printf("nhap x: "); scanf("%lf",&x);
    for(i=1;i<=n;i++) {
        if (x==goc[i]) {
            printf("x = a[%d]",i);
        }
    }
    

    
    


    
}