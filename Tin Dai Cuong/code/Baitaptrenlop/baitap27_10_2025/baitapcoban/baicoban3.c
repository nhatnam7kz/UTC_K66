#include <stdio.h>
int main() {
    int nam, thang;
    printf("nhap nam: ");
    scanf("%d", &nam);
    
    if (nam % 400 == 0) {
        printf("nhap thang: ");
        scanf("%d", &thang);
        if (thang == 2) {
            printf("thang %d nam %d co 29 ngay ", thang, nam);
        } else if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || 
                   thang == 8 || thang == 10 || thang == 12) {
            printf("thang %d nam %d co 31 ngay ", thang, nam);
        } else {
            printf("thang %d nam %d co 30 ngay ", thang, nam);
        }
    } 
    else if (nam % 4 == 0 && nam % 100 != 0) {
        printf("nhap thang: ");
        scanf("%d", &thang);
        if (thang == 2) {
            printf("thang %d nam %d co 29 ngay ", thang, nam);
        } else if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || 
                   thang == 8 || thang == 10 || thang == 12) {
            printf("thang %d nam %d co 31 ngay ", thang, nam);
        } else {
            printf("thang %d nam %d co 30 ngay ", thang, nam);
        }
    } 
    else {
        printf("nhap thang: ");
        scanf("%d", &thang);
        if (thang == 2) {
            printf("thang %d nam %d co 28 ngay ", thang, nam);
        } else if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || 
                   thang == 8 || thang == 10 || thang == 12) {
            printf("thang %d nam %d co 31 ngay ", thang, nam);
        } else {
            printf("thang %d nam %d co 30 ngay ", thang, nam);
        }
    }

    return 0;
}
