/*Bài tập 1: Nhập điểm thi và số tín chỉ tương ứng của n môn. 
Tính điểm bình quân các môn học. In kết quả kèm theo thông tin của môn học*/

#include <stdio.h>

int main () {
    int n;
    int i;
    int tin_chi[11];
    char subject[11][100];
    double grade[11], dtb = 0;
    int tongtinchi = 0; 

    //nhap so mon hoc
    printf("Nhap so mon hoc: "); 
    scanf("%d",&n); 
    getchar();

    for(i = 1; i<=n; i++) {
        printf("Nhap thong tin mon hoc thu %d\n",i);
        printf("Ten mon hoc: ");
        getchar();
        scanf("%[^\n]", subject[i]);
        getchar();
        printf("Nhap diem: "); scanf("%lf",&grade[i]);
        printf("So tin chi: "); scanf("%d",&tin_chi[i]);
    }
    
    // bang ket qua
    printf("=== KET QUA HOC TAP ===\n");
    printf("Danh sach mon hoc\n");

    for ( i= 1; i<=n; i++) {
        printf("Mon %d: %s - Diem: %.2lf - Tin chi: %d\n",i,subject[i],grade[i],tin_chi[i]);
        dtb = dtb + (grade[i] * tin_chi[i]);
        tongtinchi = tin_chi[i] + tongtinchi;
    }
        printf("Diem TB: %.1lf",dtb / tongtinchi);
    return 0;
}