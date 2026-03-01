#include <stdio.h>
#include <string.h>
typedef struct 
{
    int masv;
    char tensv[50];
    double diem;
    int tentruong;
} thongtinsv;


void truongcodiemcaonhat (int n, thongtinsv sv[]) {
    int i;
    double truong1 = 0, truong2 = 0, truong3 = 0;
    for (i=0;i<n;i++) {
        if (sv[i].tentruong == 1) {
            truong1 += sv[i].diem;
        } else if (sv[i].tentruong == 2) {
            truong2 += sv[i].diem;
        } else if (sv[i].tentruong == 3) {
            truong3 += sv[i].diem;
        }
    }

    if (truong1 > truong2 && truong1 > truong3) {
        printf("Truong 1 co diem cao nhat: %.2lf diem",truong1);
    } else if (truong2 > truong1 && truong2 >truong3) {
        printf("Truong 2 co diem cao nhat: %.2lf diem",truong2);
    } else if (truong3 > truong1 && truong3 >truong2) {
        printf("Truong 3 co diem cao nhat: %.2lf diem",truong3);
    }
}

void timttsv(int n, thongtinsv sv[], char ten[]) {
    int i;
    int found = -1;
    for (i=0;i<n;i++) {
        if (strcmp(sv[i].tensv,ten) == 0) {
            found = 1;
            printf("Ma sv: %d, Ten: %s, Truong: %d, Diem: %.2lf\n",sv[i].masv,sv[i].tensv,
            sv[i].tentruong,sv[i].diem);
        }
    }

    if (found == -1) {
        printf("Ko tim thay ten sv");
    }
}

void diemmax (int n, thongtinsv sv[]) {
    int i;
    int max = sv[0].diem;
    for (i=0;i<n;i++) {
        if (sv[i].diem > max) {
            max = sv[i].diem;
        }
    }

    printf("Thi sinh co diem cao nhat: ");
    for (i=0;i<n;i++) {
        if (sv[i].diem == max) {
            printf("%s ",sv[i].tensv);
        }
    }

}

int main() {
    printf("So luong sv can nhap: ");
    int n;
    scanf("%d",&n);

    thongtinsv sv[n];

    int i;
    printf("Nhap thong tin sinh vien\n");
    for (i=0;i<n;i++) {
        printf("Svien %d:\n",i+1);
        printf("Ma sv: ");
        scanf("%d",&sv[i].masv);
        getchar();
        printf("Ho va Ten: ");
        fgets(sv[i].tensv,sizeof(sv[i].tensv),stdin);
        sv[i].tensv[strcspn(sv[i].tensv,"\n")] = 0;
        printf("Ten truong: ");
        scanf("%d",&sv[i].tentruong);
        printf("Diem: ");
        scanf("%lf",&sv[i].diem);
        getchar();
        printf("\n");
    }

    printf("Danh sach sinh vien\n");
    for (i=0;i<n;i++) {
        printf("Svien %d:\n",i+1);
        printf("Ma sv: %d\n",sv[i].masv);
        printf("Ho va Ten: %s\n",sv[i].tensv);
        printf("Ten truong: %d\n",sv[i].tentruong);
        printf("Diem: %.2lf\n",sv[i].diem);
        printf("\n");
    }

    truongcodiemcaonhat(n,sv);
    printf("\nNhap ten sv can tim: ");
    char ten[50];
    fgets(ten,sizeof(ten),stdin);
    ten[strcspn(ten,"\n")] = 0;
    printf("Ket qua:\n");
    timttsv(n,sv,ten);
    printf("\n");
    diemmax(n,sv);

    return 0;

    
    
}
