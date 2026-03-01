#include <stdio.h>
#include <string.h>
typedef struct
{
   char name[100];
   int age;
   double gpa;

}student;

int main() {
    int n;
    printf("Nhap so luong sinh vien: ");
    scanf("%d",&n);

    int i;
    student a[n];
    for(i=0;i<n;i++) {
        printf("Sinh vien thu %d\n",i+1);
        printf("Nhap ten: ");
        getchar(); 
        fgets(a[i].name, sizeof(a[i].name), stdin);
        printf("Nhap tuoi: "); scanf("%d",&a[i].age);
        printf("Nhap gpa: "); scanf("%lf",&a[i].gpa);
    }

    double max = a[0].gpa;
    int max1;
    for(i=0;i<n;i++) {
        if (a[i].gpa > max) {
            max = a[i].gpa;
            max1 = i;
        }
    }

    printf("Sinh vien co gpa cao nhat la: %s, %d tuoi voi diem gpa: %.2lf",a[max1].name,a[max1].age,max);
    printf("\n");

    printf("Danh sach sinh vien\n");
   
}