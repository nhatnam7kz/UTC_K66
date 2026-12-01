#include <stdio.h>

int main() {
    int keocualong,keocuathanh;
    scanf("%d%d",&keocualong,&keocuathanh);
    if(keocuathanh>keocualong) {
        printf("Thanh dc ban gai khen,long bi mua chuoc");

    } else if (keocualong > keocuathanh) {
        printf("Long dc ban gai khen,thanh bi mua chuoc");

    }else {
        printf("Ko ai dc khen");
    }
}