#include <stdio.h>
#include <string.h>

typedef struct
{
    char full_Name[100];
    char class[100];
    double grade;
} student;

int main() {
    int n;
    printf("So luong sinh vien: ");
    scanf("%d",&n);
    getchar();
    int i;
    student sv[n];

    for(i=0;i<n;i++) {
        printf("Nhap ho va ten sv %d: ",i+1);
        fgets(sv[i].full_Name,sizeof(sv[i].full_Name),stdin);
        sv[i].full_Name[strcspn(sv[i].full_Name, "\n")] = 0;
        printf("Nhap lop: ");
        scanf("%s",&sv[i].class); // Neu dung fgets thi can xoa ki tu \n thi moi dung so sanh duoc
        printf("Nhap diem: ");
        scanf("%lf",&sv[i].grade);
        getchar();
    }

    printf("Thong Tin Sinh Vien\n");
    for(i=0;i<n;i++) {
        printf("SV%d: %s %s %.2lf",i+1,sv[i].full_Name,sv[i].class,sv[i].grade);
        printf("\n");
    }

    int count_CNTTVA1 =0, count_CNTTVA2 =0;
    double grade_CNTTVA1 =0, grade_CNTTVA2 =0;
    for(i=0;i<n;i++) {
        if ( strcmp(sv[i].class,"CNTTVA1") == 0 ) {
            count_CNTTVA1++;
            grade_CNTTVA1 += sv[i].grade;
        } else if ( strcmp(sv[i].class,"CNTTVA2") == 0 ) {
            count_CNTTVA2++;
            grade_CNTTVA2 += sv[i].grade;
        }
    }

   

    if (count_CNTTVA1 > 0) {
        double ava_CNTTVA1 = (double) grade_CNTTVA1 / count_CNTTVA1;
        printf("Diem tb lop CNTTVA1: %.2lf\n", ava_CNTTVA1 );
    }

    if (count_CNTTVA2 > 0) {
        double ava_CNTTVA2 = (double) grade_CNTTVA2 / count_CNTTVA2;
        printf("Diem tb lop CNTTVA2: %.2lf\n", ava_CNTTVA2 );
    }


    double max_grade = sv[0].grade;
    for(i=0;i<n;i++) {
        if (sv[i].grade > max_grade) {
            max_grade = sv[i].grade;
        }
    }

    printf("Danh Sach Thi Sinh Co Diem Cao Nhat\n");
    for(i=0;i<n;i++) {
        if (sv[i].grade == max_grade) {
            printf("SV%d: %s - %s - %.2lf\n",i+1,sv[i].full_Name,sv[i].class,sv[i].grade);
        }
    }




}
