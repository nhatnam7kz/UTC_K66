#include <stdio.h>
int main() {
    int nam, thang,ngay;
    printf("nhap nam: ");
    scanf("%d", &nam);
    int maxday;
    int namnhuan;
    int thang31;
    
    if (nam % 400 == 0) {
        printf("nhap thang: ");
        scanf("%d", &thang);
        namnhuan = 1;

        printf("nhap ngay: ");
        scanf("%d", &ngay);

        if (thang == 2) {
            maxday = 29;
        } else if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || 
                   thang == 8 || thang == 10 || thang == 12) {
            maxday = 31;
            thang31 = 1;
        } else {
            maxday = 30;
            thang31 = 0;
        }
    } else if (nam % 4 == 0 && nam % 100 != 0) {
        printf("nhap thang: ");
        scanf("%d", &thang);
        printf("nhap ngay: ");
        scanf("%d", &ngay);
        namnhuan = 1;
        if (thang == 2) {
            maxday = 29;
        } else if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || 
                   thang == 8 || thang == 10 || thang == 12) {
            maxday = 31;
            thang31 = 1;
        } else {
            maxday = 30;
            thang31 = 0;
        }
    } else {
        printf("nhap thang: ");
        scanf("%d", &thang);
        printf("nhap ngay: ");
        scanf("%d", &ngay);
        namnhuan = 0;

        if (thang == 2) {
            maxday = 28;
        } else if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || 
                   thang == 8 || thang == 10 || thang == 12) {
            maxday = 31;
            thang31 = 1;
        } else {
            maxday = 30;
            thang31 = 0;
        }
    }
    
    if (ngay > maxday ) {
        --ngay;
        printf("ngay truoc cua %d thang %d la ngay %d thang %d",ngay + 1,thang,ngay,thang);
    } else if ( ngay > 1) {
        printf("khong hop le");
    } else if ( ngay == 1 ) {
        if (thang == 1) {
             printf("ngay truoc cua 1/1 la ngay 31 thang 12");
        }
        else if (   namnhuan == 1 && thang == 3){
        --thang;
            printf("ngay truoc cua %d thang %d la ngay 29 thang %d",ngay,thang+1,thang);
        } else if (thang31 == 0 ) {
            --thang;printf("ngay truoc cua %d thang %d la ngay 31 thang %d",ngay,thang+1,thang);
        } else if (thang31 == 1) {
           --thang; printf("ngay truoc cua %d thang %d la ngay 30 thang %d",ngay,thang+1,thang);
        }
    }



    return 0;
}
