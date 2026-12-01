#include <stdio.h>
#include <string.h>

typedef struct 
{
    int masv;
    char tensv[50];
    int namsinh;
    double diem;
} thongtinsv;


void svlontuoi(int n, thongtinsv sv[],int nam) {
    int i;
    int max = nam - sv[0].namsinh;
    int index = 0;
    for (i=0;i<n;i++) {
        if (nam - sv[i].namsinh > max) {
            max = sv[i].namsinh;
            index = i;
        }
    }

    printf("Svien co tuoi lon nhat trong lop\n");
    printf("| Ma SV: %d | Ho va ten: %s | Nam sinh: %d | Diem thi: %lf | ",sv[index].masv,sv[index].tensv,sv[index].namsinh,sv[index].diem);
}

void timasv(int n, thongtinsv sv[], int codeSv) {
    int i;
    for (i=0;i<n;i++) {
        if (codeSv == sv[i].masv) {
            printf("| Ma SV: %d | Ho va ten: %s | Nam sinh: %d | Diem thi: %lf | ",sv[i].masv,sv[i].tensv,sv[i].namsinh,sv[i].diem);
        }
    }
}


void checkdiem(int n, thongtinsv sv[], double diem) {
    int i;
    for (i=0;i<n;i++) {
        if (diem <= sv[i].diem) {
            printf("| Ma SV: %d | Ho va ten: %s | Nam sinh: %d | Diem thi: %lf |\n",sv[i].masv,sv[i].tensv,sv[i].namsinh,sv[i].diem);
        }
    }
}




int main() {

    int i;
    int n;
    printf("So sinh vien can nhap: ");
    scanf("%d",&n);

    thongtinsv sv[n];
    printf("Nhap thong tin sinh vien\n");
    for (i=0;i<n;i++) {
        printf("Sinh vien %d\n",i+1);
        printf("Ma SV: ");
        scanf("%d",&sv[i].masv);
        getchar();
        printf("Ho va ten: ");
        fgets(sv[i].tensv,sizeof(sv[i].tensv),stdin);
        sv[i].tensv[strcspn(sv[i].tensv,"\n")] = 0;
        printf("Nam sinh: ");
        scanf("%d",&sv[i].namsinh);
        printf("Diem thi: ");
        scanf("%lf",&sv[i].diem);
        getchar();
    }

    printf("\nNhap nam hien tai: ");
    int nam;
    scanf("%d",&nam);
    svlontuoi(n,sv,nam);
    printf("\n");

    printf("Nhap ma SV: ");
    int codeSv;
    scanf("%d",&codeSv);
    timasv(n,sv,codeSv);
    printf("\n");

    printf("Nhap diem chuan: ");
    double diem;
    scanf("%lf",&diem);
    printf("Danh sach thi sinh trung tuyen\n");
    checkdiem(n,sv,diem);



}