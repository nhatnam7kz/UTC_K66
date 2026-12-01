#include <stdio.h>
#include <string.h>
typedef struct {
    char hoten[50];
    char quequan[50];
    char truong;
    int sbd;
    double diem;
} thongtinsv;


void diem(int n, thongtinsv sv[]) {
    int i;
    int found = 0;
    for (i=0;i<n;i++) {
        if (sv[i].diem >=15) {
            if (found == 0) {
                printf("Danh sach thi sinh co diem thi tu 15 diem tro len:\n");
            }
            found = 1;
            printf("SBD: %d - Ho va ten: %s - Diem: %.2lf\n",sv[i].sbd,sv[i].hoten
            ,sv[i].diem);
        }
    }

    if (found == 0) {
        printf("Ko co thi sinh nao co diem thi tu 15 diem tro len");
    }
}

void indanhsachgiam (int n,thongtinsv sv[]) {
    int i,j;
    thongtinsv temp;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (sv[j].diem > sv[i].diem) {
                temp = sv[i];
                sv[i] = sv[j];
                sv[j] = temp;
            }
        }
    }

    printf("THong tin danh sach sinh vien theo thu tu giam gian: ");
    for (i=0;i<n;i++) {
        for (i=0;i<n;i++) {
            printf("Sinh vien %d\n",i+1);
            printf("SBD: %d\n",sv[i].sbd);
            printf("Ho va ten: %s\n",sv[i].hoten);
            printf("Que quan: %s\n",sv[i].quequan);
            printf("Truong(A/B/C): %c\n",sv[i].truong);
            printf("Diem: %.2lf\n",sv[i].diem);
            printf("\n");
    }
    }
}

void dem (int n, thongtinsv sv[]) {
    int i;
    int a =0,b=0,c=0;
    for (i=0;i<n;i++) {
        if (sv[i].truong == 'A') {
            a++;
        }

        if (sv[i].truong == 'B') {
            b++;
        }

        if (sv[i].truong == 'C') {
            c++;
        }
    }

    printf("So luong sinh vien du thi A: %d, B: %d, C: %d",a,b,c);
}




int main () {
    printf("So sinh vien can nhap: ");
    int n;
    scanf("%d",&n);

    thongtinsv sv[n];
    int i;
    printf("Nhap thong tin sinh vien\n");
    for (i=0;i<n;i++) {
        printf("Sinh vien %d\n",i+1);
        printf("SBD: ");
        scanf("%d",&sv[i].sbd);
        getchar();
        printf("Ho va ten: ");
        fgets(sv[i].hoten,sizeof(sv[i].hoten),stdin);
        sv[i].hoten[strcspn(sv[i].hoten,"\n")] = 0;
        printf("Que quan: ");
        fgets(sv[i].quequan,sizeof(sv[i].quequan),stdin);
        sv[i].quequan[strcspn(sv[i].quequan,"\n")] = 0;
        printf("Truong(A/B/C): ");
        scanf("%c",&sv[i].truong);
        printf("Diem: ");
        scanf("%lf",&sv[i].diem);
        printf("\n");
    }

    diem(n,sv);
    printf("\n");
    indanhsachgiam(n,sv);
    dem(n,sv);




}