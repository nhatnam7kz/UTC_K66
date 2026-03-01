#include <stdio.h>
#include <string.h>
typedef struct 
{
    int msv;
    char hoten[50];
    char truong;
    double diemthi;
} thongtin;


void truongb (int n, thongtin sv[]) {
    int i;
    int check = 0;
    for (i=0;i<n;i++) {
        if (sv[i].truong == 'B' && sv[i].diemthi >=15) {
            if (check == 0) {
                check = 1;
                printf("Danh sach thi sinh co diem thi >=15 va thuoc truong B");
            }
            printf("MSV: %d - Ho va ten: %s - Truong: %c - Diem: %.2lf\n",
            sv[i].msv,sv[i].hoten,sv[i].truong,sv[i].diemthi);
        }
    }

    if (check == 0) {
        printf("Khong co thi sinh nao co diem thi >= 15 va thuoc truong B\n");
    }
}

void sapxep (int n, thongtin sv[]) {
    int i,j;
    thongtin temp;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (sv[i].diemthi < sv[j].diemthi) {
                temp = sv[i];
                sv[i] = sv[j];
                sv[j] = temp;
            }
        }
    }

    printf("Danh sach sinh vien theo thu tu giam dan cua diem\n");
    for (i=0;i<n;i++) {
        printf("MSV: %d - Ho va ten: %s - Truong: %c - Diem: %.2lf\n",
            sv[i].msv,sv[i].hoten,sv[i].truong,sv[i].diemthi);
    }
}

void timten(int n, thongtin sv[], char ten[]) {
    int i;
    for (i=0;i<n;i++) {
        if (strcmp(sv[i].hoten,ten) == 0) {
            printf("MSV: %d - Ho va ten: %s - Truong: %c - Diem: %.2lf\n",
            sv[i].msv,sv[i].hoten,sv[i].truong,sv[i].diemthi);
        }
    }
}




int main() {
    int n;
    printf("So sinh vien can nhap: ");
    scanf("%d",&n);
    thongtin sv[n];
    int i;
    printf("Nhap thong tin sinh vien\n");
    
    for (i=0;i<n;i++) {
        printf("Sinh vien %d:\n",i+1);
        printf("Ma sinh vien: ");
        scanf("%d",&sv[i].msv);
        getchar();
        printf("Ho va ten: ");
        fgets(sv[i].hoten,sizeof(sv[i].hoten),stdin);
        sv[i].hoten[strcspn(sv[i].hoten,"\n")] = 0;
        printf("Truong (A/B/C): ");
        scanf("%c",&sv[i].truong);
        printf("Diem thi: ");
        scanf("%lf",&sv[i].diemthi);
        printf("\n");
    }

    getchar();
    truongb(n,sv);
    sapxep (n,sv);
    char ten[50];
    printf("Nhap ten sinh vien can tim: ");
    fgets(ten,sizeof(ten),stdin);
    ten[strcspn(ten,"\n")] = 0;
    timten(n,sv,ten);

}