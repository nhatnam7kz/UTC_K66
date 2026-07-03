#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
typedef struct 
{
    char hoTen[50];
    double diem;
}sinhvien;

void docFile (int n, sinhvien *sv, FILE *f) {
    int i;
    for (i=0;i<n;i++) {
        fgets(sv[i].hoTen,sizeof (sv[i].hoTen),f);
        sv[i].hoTen[strcspn(sv[i].hoTen,"\n")] = 0;
        fscanf(f,"%lf",&sv[i].diem);
        fgetc(f);
    }
}

void timMax (int n, sinhvien *sv) {
    int i;
    double max = sv[0].diem;
    for (i=0;i<n;i++) {
        if (max < sv[i].diem) max = sv[i].diem;
    }


    printf("Danh sach sv co diem cao nhat\n");
    for (i=0;i<n;i++) {
        if (max == sv[i].diem) {
            printf("Ten: %s - Diem: %.2lf",sv[i].hoTen,sv[i].diem);
        }
    }
}

void timsv (char *name, sinhvien *sv,int n) {
    int i, found = 0;
    for (i=0;i<n;i++) {
        if (strcmp (name,sv[i].hoTen) == 0) {
            printf("Thong tin thi sinh can tim\n");
            printf("Ten: %s - Diem: %.2lf",sv[i].hoTen,sv[i].hoTen);
            found = 1;
            break;
        }
    }

    if (found == 0) printf("Ko tim thay sv");
}




int main() {
    int n,i;
    FILE *f = fopen ("sinhvien.txt","r");

    if (f== NULL) {
        printf("Loi ko mo duoc file sinhvien.txt");
        return 1;
    }

    fscanf(f,"%d",&n);
    fgetc(f);

    sinhvien *sv = (sinhvien *) malloc (sizeof(sinhvien) * n);
    docFile(n,sv,f);
    fclose(f);

    // ghi vao file nhi phan
    FILE *f1 = fopen("sinhvien.dat","wb");
    fwrite(sv,sizeof(sinhvien),n,f1);
    fclose(f1);

    // doc lai file nhi phan
    FILE *f2 = fopen("sinhvien.dat","rb");
    sinhvien *sv2 = (sinhvien *) malloc (sizeof(sinhvien) * n);
    fread(sv2,sizeof(sinhvien),n,f2);

    timMax(n,sv);
    printf("Sinh vien can tim: ");
    char name[50];
    fgets(name,sizeof(name),stdin);
    name[strcspn(name,"\n")] = 0;
    timsv(name,sv,n);











    return 0;
}
