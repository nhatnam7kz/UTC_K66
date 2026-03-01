#include <stdio.h>

int main() {
    
    // khai bao
    int maxday;
    int ngay,thang,nam;
    int thang31ngay, namnhuan;
    


    //nhap ngay,thang,nam
    printf("Nhap ngay: "); scanf("%d",&ngay);
    printf("Nhap thang: "); scanf("%d",&thang);
    printf("Nhap nam: "); scanf("%d",&nam);

    // truong hop voi nam nhuan
    if (nam % 400 == 0 || nam % 4 == 0 && nam % 100 != 0) {
        namnhuan = 1;
        if (thang == 2) {
            maxday = 29;
        } else if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || thang == 8 || thang == 10 || thang == 12) {
            maxday = 31;
            thang31ngay = 1;
        } else {
            maxday = 30;
            thang31ngay = 0;
        }
    } else { // nam ko nhuan
        if (thang == 2) {
            maxday = 28;
        } else if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || thang == 8 || thang == 10 || thang == 12) {
            maxday = 31;
            thang31ngay = 1;
        } else {
            maxday = 30;
            thang31ngay = 0;
        }
    }

    if (ngay == 1 && thang == 3) {
        ngay = namnhuan == 1 ? 29:28;
        printf("Ngay hom qua cua 1/3/%d la %d/2/%d",nam,ngay,nam);
    }else if (ngay == 1 ) {
        if (thang == 1 ){
            printf("Ngay hom qua cua ngay 1/1/%d la 31/12/%d",nam,nam-1);
        } else if ( thang <= 12 ) {
            ngay = thang31ngay == 1 ? 30:31;
            printf("Ngay hom qua cua 1/%d/%d la %d/%d/%d",thang,nam,ngay,thang-1,nam);
        }
    } else if (ngay > 1 && ngay <= maxday) {
            printf("Ngay hom qua cua %d/%d/%d la %d/%d/%d",ngay,thang,nam,ngay-1,thang,nam);
    }

    return 0;


}