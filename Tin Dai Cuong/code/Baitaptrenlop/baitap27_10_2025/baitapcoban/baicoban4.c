#include <stdio.h>
int main() {
    int nam, thang,ngay;
    printf("nhap nam: ");
    scanf("%d", &nam);
    int maxday;
    int namnhuan;
    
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
        } else {
            maxday = 30;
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
        } else {
            maxday = 30;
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
        } else {
            maxday = 30;
        }
    }
    
    if (ngay == 31 && thang ==12) {
        ngay = 1;
        thang =1;
        ++nam;
        printf("ngay ke tiep cua ngay 31 thang 12 nam %d la ngay %d thang %d nam %d",nam-1 ,ngay ,thang,nam);
    }

     else if (ngay < maxday ) {
        ++ngay;
        printf("ngay ke tiep cua %d thang %d nam %d la ngay %d thang %d nam %d",ngay - 1,thang,nam,ngay,thang,nam);

    } else if ( ngay == maxday ) {
        ++thang;
        printf("ngay ke tiep cua %d thang %d nam %d la ngay 1 thang %d nam %d",ngay,thang-1,nam,thang,nam);
    } else if ( ngay > maxday) {
        printf("khong hop le");
    }

    return 0;
}
