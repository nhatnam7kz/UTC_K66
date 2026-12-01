#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct {
    char tenDoichu;
    char tenDoikhach;
    int soBandoiChu;
    int soBandoiKhach;
} match;

typedef struct {
    char tenDoi;
    int diem;
    int soBanthang;
    int soBanthua;
} team;

match* docFile (int *n) {
    printf("Nhap ten file can doc: ");
    char tenFile[100];
    scanf("%s",tenFile);

    FILE *f = fopen (tenFile,"r");
    if (f==NULL) {
        printf("Khong doc duoc file\n");
        return NULL;
    }

    fscanf(f,"%d",n);
    match *a = (match*) malloc (sizeof (match) * (*n));
    if (a==NULL) {
        printf("Loi cap phat dong\n");
        return NULL;
    }

    int i;
    for (i=0;i<*n;i++) {
        fscanf(f," %c %c %d %d",&a[i].tenDoichu,&a[i].tenDoikhach,&a[i].soBandoiChu,&a[i].soBandoiKhach);
        printf("%c %c %d %d\n",a[i].tenDoichu,a[i].tenDoikhach,a[i].soBandoiChu,a[i].soBandoiKhach);
    }

    fclose(f);
    return a;
}

team* tinhDiem (int n, match *a) {
    int i,j;
    team*b = (team*) malloc (sizeof (team) * 4);
    for (i=0;i<4;i++) {
        b[i].diem = b[i].soBanthang = b[i].soBanthua = 0;
        b[i].tenDoi = 65+i;
    }
    
    for (i=0;i<n;i++) {
        for (j = 0; j < 4;j++ ){
            if (a[i].tenDoichu == b[j].tenDoi) {
                b[j].soBanthang += a[i].soBandoiChu;
                b[j].soBanthua += a[i].soBandoiKhach;
                if (a[i].soBandoiKhach == a[i].soBandoiChu) b[j].diem += 1;
                else if (a[i].soBandoiKhach < a[i].soBandoiChu) b[j].diem += 3;
            }

            if (a[i].tenDoikhach == b[j].tenDoi) {
                b[j].soBanthang += a[i].soBandoiKhach;
                b[j].soBanthua += a[i].soBandoiChu;
                if (a[i].soBandoiKhach == a[i].soBandoiChu) b[j].diem += 1;
                else if (a[i].soBandoiKhach > a[i].soBandoiChu) b[j].diem += 3;
            }

        }
    }
    
    int max = b[0].diem, index = 0;
    for (i=0;i<4;i++ ){
        printf("Diem doi %c: %d\n",b[i].tenDoi,b[i].diem);
        
        if (b[i].diem > max) {
            max = b[i].diem;
            index = i;
        }
    }

    printf("Doi dan dau: %c - %d diem",b[index].tenDoi,max);

    

    return b;
}

bool inDanhsach (int n,  team*b) {
    int i;
    FILE *f = fopen("output.txt","w");
    if (f==NULL) {
        printf("Loi mo file\n");
        return false;
    }
    for (i=0;i<4;i++) {
        fprintf(f,"%c %d %d %d\n",b[i].tenDoi,b[i].diem,b[i].soBanthang,b[i].soBanthua);
    }
    fclose(f);
    return true;
}









int main() {
    int n;
    match*a = docFile(&n);
    if (a==NULL) {
        return 1;
    }

    team *b;
    b = tinhDiem(n,a);
    if (b==NULL) {
        return 1;
    }


    if (!inDanhsach(n,b)) {
        return 1;
    }


    return 0;
}
