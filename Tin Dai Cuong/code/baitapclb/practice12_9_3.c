#include <stdio.h>

int main() {
    int n;
    int i;
    int tong = 0;
    printf("so nguoi di an: "); scanf("%d",&n);
    int tien[n];

    for(i=0;i<n;i++) {
        printf("Nguoi thu %d goi mon gia: ",i);
        scanf("%d",&tien[i]);
        tong = tong + tien[i];
    }
    
    
    int max = tien[0] ,min = tien[0];
    for(i=0;i<n;i++) {
        if(tien[i]>max) {
            max = tien[i];
        }

        if(tien[i]<min) {
            min = tien[i];
        }
    }


    if(max - min <= 50000) {
        printf("Huong tra het %d",tong);
    } else if (max-min > 100000) {
        printf("Phuong tra het %d",tong);
    } else if (50000 >max - min <=100000) {
        printf("Le tra het %d",tong);
    }
}