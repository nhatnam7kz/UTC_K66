#include <stdio.h>
int main() {
    int time;
    int i;
    int tien;
    int tongtien = 0;
    
    printf("So gio choi: ");
    scanf("%d",&time);

    for(i=1;i<=time;i++) {
        if (i<=3) {
            tien = 10000;
            tongtien = tongtien + tien;
        } else if (i>=4 && i<=8) {
            tien = 8000;
            tongtien = tongtien + tien;

        } else {
            tien = 6000;
            tongtien = tongtien + tien;
        }
    }

    printf("So tien phai tra: %d",tongtien);
}