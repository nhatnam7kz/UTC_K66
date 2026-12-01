#include <stdio.h>
#include <stdbool.h>

int main() {
    // khai báo
    int a[100];
    int i,n;
    int max;


    // nhập dữ liệu
    printf("nhap n: "); scanf("%d",&n);

    for(i=1;i<=n;i++) {
        
        printf("nhap a[%d]: ",i); scanf("%d",&a[i]);
    }

    // câu 1
    max = a[1];
    for (i=1;i<=n;i++) {
        if (a[i] > max ) {
            max = a[i];
    }
    }
    if (max % 5 == 0) {
        printf("gia tri lon nhat la %d co chia het cho 5\n",max);
    } else {
        printf("gia tri lon nhat la %d khong chia het cho 5\n",max);
    }
    

    // câu 2
    double tbc_am = 0,tbc_duong = 0;
    int n1 = 0,n2 = 0;
    for(i=1;i<=n;i++) {
        if (a[i] > 0) {
            n1++;
            tbc_duong = a[i] +tbc_duong;
        } else {
            n2++;
            tbc_am = a[i] + tbc_am;
        }
    }

    if(tbc_duong / n > 4.0) {
        printf("TBC Duong = %lf > 4.0\n",tbc_duong / n1);
    } else {
        printf("TBC Duong = %lf < 4.0\n",tbc_duong / n1);
    }
    
    printf("TBC Am = %lf\n",tbc_am / n2);


    // câu 3
    int tongchiahetcho7va8 = 0;
    for(i=1;i<=n;i++) {
        if (a[i] % 7 == 0 || a[i] % 8 ==0) {
            tongchiahetcho7va8 = tongchiahetcho7va8 + a[i];
        } 
    }

    if (tongchiahetcho7va8 % 7 == 0) {
        printf("tongchiahetcho7va8 = %d chia het cho 7\n",tongchiahetcho7va8);
    } else {
        printf("tongchiahetcho7va8 = %d ko chia het cho 7\n",tongchiahetcho7va8);
    }

    // câu 4
    int cacptuchia5 = 0;
    for(i=1;i<=n;i++) {
        if (a[i] % 5 == 1 || a[i] % 5 == 2) {
            cacptuchia5 = cacptuchia5 + 1;
        }
    }
    printf("So phan tu chia cho 5 du 1 va 2 la: %d\n",cacptuchia5);
    
    // câu 5
    
    for(i=1;i<=n;i++) {
       printf("%7d",a[i]);
    }

}