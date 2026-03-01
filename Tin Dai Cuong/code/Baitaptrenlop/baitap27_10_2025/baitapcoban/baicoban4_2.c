#include <stdio.h>

int main() {
    
    // khai bao
    int maxday;
    int ngay,thang,nam;
    int thang31ngay;
    int i;


    //nhap ngay,thang,nam
    
    printf("Nhap ngay: "); scanf("%d",&ngay);
    printf("Nhap thang: "); scanf("%d",&thang);
    printf("Nhap nam: "); scanf("%d",&nam);
   
    

    // truong hop voi nam nhuan
    if (nam % 400 == 0 || nam % 4 == 0 && nam % 100 != 0) {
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
   
    if (ngay == 31 && thang == 12) {
        printf("Ngay ke tiep cua ngay 31/12/%d la 1/1/%d", nam, nam + 1);
    } else if (ngay == maxday) {
        printf("Ngay ke tiep cua ngay %d/%d/%d la 1/%d/%d", ngay, thang, nam, thang + 1, nam);
    } else {
        printf("Ngay ke tiep cua ngay %d/%d/%d la %d/%d/%d", ngay, thang, nam, ngay + 1, thang, nam);
    }


    return 0;


}