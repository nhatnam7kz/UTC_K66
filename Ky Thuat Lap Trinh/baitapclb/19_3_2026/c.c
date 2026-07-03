#include <stdio.h>
#include <math.h>
#include <string.h>


struct sv {
    float diem;
};


void xeploai (struct sv a1) {
    if (a1.diem >= 8) {
        printf("Gioi");
    } else if (a1.diem <= 8 && a1.diem >=6.5) {
        printf("Kha");
    } else {
        printf("Trung Binh");
    }
}

int main() {
    struct sv a;
    printf("Nhap diem:");
    scanf("%f",&a.diem);


    return 0;
}
