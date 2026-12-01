#include <stdio.h>

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    int a[n];
    int i;
    for(i=0;i<n;i++) {
        scanf("%d",&a[i]);
    }

    for(i=0;i<n;i++) {
        printf("%d ",a[i]);
    }


    // fai tach dieu kien kiem tra de tranh bi loi ktra 0 chia het cho 1 so 
    int dem = 0, index;
    for(i=0;i<n-1;i++) {
        if ((a[i]+a[i+1]) != 0) {
        if ( (a[i]*a[i+1]) % (a[i]+a[i+1]) == 0  ) {
            dem++;
            index = i;
        }
    }
    }
    //

    printf("Tong cac cap tm dk la: %d\n",dem);
    
    if (dem != 0) {
    printf("1 cap phan tu tim duoc la %d,%d",a[index],a[index+1]);
    }


    return 0;


}