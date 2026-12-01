#include <stdio.h>
#include <string.h>
typedef struct 
{
    char full_Name[67];
    double grade;
    char school;

} student_Information;

int main() {
    printf("So thi sinh can nhap: ");
    int n;
    scanf("%d",&n);
    getchar();

    student_Information student[n];
    printf("Nhap thong tin sinh vien\n");
    int i;
    for(i=0;i<n;i++) {
        printf("Sinh vien %d\n",i+1);
        printf("Nhap ho ten: ");
        fgets(student[i].full_Name,sizeof(student[i].full_Name),stdin);
        student[i].full_Name[strcspn(student[i].full_Name, "\n")] = 0;
        printf("Nhap diem sinh vien: ");
        scanf("%lf",&student[i].grade);
        getchar();
        printf("Nhap ten truong: ");
        scanf("%c",&student[i].school);
        getchar();
    }

    double diemtruongA = 0,diemtruongB =0,diemtruongC = 0;
    
    float diemmax = student[0].grade;
    for(i=0;i<n;i++) {
        if ( student[i].school == 'A'||student[i].school == 'a')  {
            diemtruongA += student[i].grade;
        } else if (  student[i].school == 'B'||student[i].school == 'b')  {
            diemtruongB += student[i].grade;
        } else if (  student[i].school == 'C'||student[i].school == 'c' ) {
            diemtruongC += student[i].grade;
        }if (student[i].grade > diemmax) {
            diemmax = student[i].grade;
        }
    }


    if (diemtruongA < diemtruongB && diemtruongA < diemtruongC) {
        printf("Truong co diem thap nhat %lf la truong A",diemtruongA);
    }else if (diemtruongB < diemtruongA && diemtruongB < diemtruongC) {
        printf("Truong co diem thap nhat %lf la truong B",diemtruongB);
    }else if (diemtruongC < diemtruongA && diemtruongC < diemtruongB) {
        printf("Truong co diem thap nhat %lf la truong C",diemtruongC);
    }
    printf("\n");

    int count = 0;
    for(i=0;i<n;i++) {
        if (student[i].grade == diemmax) {
            count++;
        }
    }

    printf("So hoc sinh dat diem cao nhat: %d",count);





}
