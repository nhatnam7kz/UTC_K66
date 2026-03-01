#include <stdio.h>
#include <string.h>
typedef struct 
{
    char name[100];
    int age;
    double grade[3][3];
} thongtinh_Sinhvien;



int main() {

    printf("So luong sinh vien can nhap: ");
    int n;
    scanf("%d",&n);
    getchar();

    thongtinh_Sinhvien sv[n];
    int i;
    int j;
    int k;

    printf("Nhap thong tin sv:\n");
    for(i=0;i<n;i++) {
        printf("Sinh vien %d\n",i+1);
        printf("Nhap ten sinh vien: ");
        fgets(sv[i].name,sizeof(sv[i].name),stdin);
        sv[i].name[strcspn(sv[i].name,"\n")] = 0;
        printf("Nhap tuoi svien: ");
        scanf("%d",&sv[i].age);
        printf("Nhap diem sinh vien (3 diem 1 hang): ");
        for(j=0;j<3;j++) {
            for (k=0;k<3;k++) {
                scanf("%lf",&sv[i].grade[j][k]);
            }
        }
        getchar();
        printf("\n");
    }

    double tongdiem[n];
    for(i=0;i<n;i++) {
        tongdiem[i] = 0;
    }
    
    printf("Thong tin svien\n");
    for(i=0;i<n;i++) {
        printf("Sinh vien %d\n",i+1);
        printf("Ten: %s\n",sv[i].name);
        printf("Tuoi: %d\n",sv[i].age);
        for(j=0;j<3;j++) {
            for (k=0;k<3;k++) {
                printf("%5.2lf",sv[i].grade[j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

    for(i=0;i<n;i++) {
        for(j=0;j<3;j++) {
            for (k=0;k<3;k++) {
                tongdiem[i] += sv[i].grade[j][k];
            } 
        }
    }

    int index=0;
    double max = tongdiem[0];
    for(i=0;i<n;i++) {
        if (tongdiem[i] > max) {
            max = tongdiem[i];
            index = i;
        }
    }

    printf("Sinh vien co diem cao nhat la %s, %d tuoi, %.2lf diem",sv[index].name,sv[index].age,tongdiem[index]);



}   