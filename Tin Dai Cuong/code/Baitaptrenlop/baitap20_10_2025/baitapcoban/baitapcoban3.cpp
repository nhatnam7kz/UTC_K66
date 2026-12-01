#include <stdio.h>

int main() {
    char tensinhvien[100];
    int age;
    float diemtb;

    printf("Ho ten sv: ");
    scanf("%100[^\n]",tensinhvien);
    getchar();

    printf("Tuoi: ");
    scanf("%d",&age);
    getchar();

    printf("DTB: ");
    scanf("%f",&diemtb);

    //in ra thong tin sv

    printf("Sinh vien: %s - Tuoi: %d - DTB: %.2f",tensinhvien, age, diemtb);

    return 0;
    
}