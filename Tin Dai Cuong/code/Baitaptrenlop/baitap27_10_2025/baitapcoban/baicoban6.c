#include <stdio.h>

int main() {
    //khai bao
    int ngay,thang,nam;
    int maxday;
    int thang31ngay;
    int i,n;
    int tong = 0;
    int namnhuan;

    //nhap ngaythangnam
    printf("Nhap ngay: "); scanf("%d",&ngay);
    printf("Nhap thang: "); scanf("%d",&thang);
    printf("Nhap nam: "); scanf("%d",&nam);

    if (nam % 400 == 0 || nam % 4 == 0 && nam % 100 != 0) {
        namnhuan = 1;
        if (thang == 2) {
            maxday = 29;
        } else if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || thang == 8 || thang == 10 || thang == 12) {
            maxday = 31;
            thang31ngay = 1;
        } else if (thang == 4 || thang == 6 || thang == 8 || thang == 9 || thang == 11) {
            maxday = 30;
            thang31ngay = 0;
        }
    } else { // nam ko nhuan
        namnhuan = 0;
        if (thang == 2) {
            maxday = 28;
        } else if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || thang == 10 || thang == 8 || thang == 12) {
            maxday = 31;
            thang31ngay = 1;
        } else if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
            maxday = 30;
            thang31ngay = 0;
        }
    }

    
   
        for (i = 1; i<thang; i++) {
        if (namnhuan == 1) {
            if (i == 1 ||i == 3 || i == 5 || i == 7 || i == 10|| thang == 8 || i == 12) {
                tong = tong + 31;
            } else if (i == 4 || i == 6 || i == 9 || i == 11) {
                tong = tong + 30;
            } else if (i == 2) {
                tong = tong + 29;
            }
        } else if (namnhuan == 0) {
            if (i == 1 ||i == 3 || i == 5 || i == 7 || i == 10 || thang == 8 || i == 12) {
                tong = tong + 31;
            } else if (i == 4 || i == 6 || i == 8 || i == 9 || i == 11) {
                tong = tong + 30;
            } else if (i == 2) {
                tong = tong + 28;
            }
        }
    }
    tong = tong + ngay;
    printf("%d",tong);
    
    
    

}