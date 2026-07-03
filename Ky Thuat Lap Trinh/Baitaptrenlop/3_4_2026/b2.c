#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char ma[10];
    char tendetai[10];
    char ten_gv[15];
    char masv[10];
    char diem;
    char nhanxet[30];
} thongtin;


void find (int n, thongtin a1[n], FILE *b) {
    int i;
    char tencantim[15];
    printf("Nhap ten gv: ");
    
    fgets(tencantim,sizeof(tencantim),stdin);
    tencantim[strlen(tencantim) - 1] = 0;

    int check = 0;
    for (i=0;i<n;i++) {
        if (strcmp(tencantim,a1[i].ten_gv) == 0 ) {
            if (check == 0) {
                check = 1;
                fprintf(b,"Cac de tai cua %s:\n",tencantim);
            }
            
            if (check == 1) {
                fprintf(b,"%s\n",a1[i].tendetai);
            }
        } 
    }

    if (check == 0) {
        printf("Ko co ten gv\n");
        fprintf(b,"Ko co ten gv\n");
    }
}

void docdiem (int n, thongtin a1[n], FILE *b) {
    char masv[20];
    int i;
    int check = 0;

    printf("Nhap ma SV: ");
    fgets(masv, sizeof(masv), stdin);
    masv[strlen(masv)-1] = 0;

    for (i = 0; i < n; i++) {
        if (strcmp(masv, a1[i].masv) == 0) {
            check = 1;
            fprintf(b, "Thong tin SV:\n");
            fprintf(b, "Ma SV: %s\n", a1[i].masv);
            fprintf(b, "Diem: %c\n", a1[i].diem);
            fprintf(b, "Nhan xet: %s\n", a1[i].nhanxet);
        }
    }

    if (check == 0) {
        fprintf(b, "Khong tim thay SV\n");
    }
}



int main() {
    FILE *a1;
    a1 = fopen("input.txt","r");
    int i,n;
    fscanf(a1,"%d",&n);
    thongtin a[n];
    fgetc(a1);
    for (i=0;i<n;i++) {
        fgets(a[i].ma,sizeof(a[i].ma),a1);
        a[i].ma[strlen(a[i].ma) - 1] = 0;

        fgets(a[i].tendetai,sizeof(a[i].tendetai),a1);
        a[i].tendetai[strlen(a[i].tendetai) - 1] = 0;

        fgets(a[i].ten_gv,sizeof(a[i].ten_gv),a1);
        a[i].ten_gv[strlen(a[i].ten_gv) - 1] = 0;

        fgets(a[i].masv,sizeof(a[i].masv),a1);
        a[i].masv[strlen(a[i].masv) - 1] = 0;

        fgets(a[i].nhanxet,sizeof(a[i].nhanxet),a1);
        a[i].nhanxet[strlen(a[i].nhanxet) - 1] = 0;

        fscanf(a1,"%c",&a[i].diem);
        fgetc(a1);

    }

    FILE *a2;
    a2 = fopen("output.txt","w");

    find(n,a,a2);
    docdiem(n,a,a2);

    fclose(a1);
    fclose(a2);





    return 0;
}
