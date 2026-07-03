#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char mnv[20];
    char hoTen[50];
    int luong;
    char phong;
} nv;


nv* docFile (int *n) {
    FILE *f = fopen ("phong.txt","r");
    if (f==NULL) {
        printf("Loi cap phat dong\n");
        return NULL;
    }

    fscanf(f,"%d",n);
    fgetc(f);
    nv *a = (nv*) malloc (sizeof (nv) * *n);
    if (a==NULL) {
        printf("Loi cap phat dong\n");
        return NULL;
    }

    int i;
    for (i=0;i<*n;i++) {
        fgets(a[i].mnv,sizeof(a[i].mnv),f);
        a[i].mnv[strcspn(a[i].mnv,"\n")] = 0;

        fgets(a[i].hoTen,sizeof(a[i].hoTen),f);
        a[i].hoTen[strcspn(a[i].hoTen,"\n")] = 0;

        fscanf(f,"%d %c",&a[i].luong,&a[i].phong);

        fgetc(f);
        
    }

    fclose(f);
    return a;
}

void tinhTB (int n, nv *a) {
    int i,index,check = 0;
    double luong[3] = {0,0,0};
    double dem[3] = {0,0,0};
    for (i=0;i<n;i++) {
        if (a[i].phong == 'A') {
            luong[0] += a[i].luong;
            dem[0]++;
        } else if (a[i].phong == 'B') {
            luong[1] += a[i].luong;
            dem[1] ++;
        } else if (a[i].phong == 'C') {
            luong[2] += a[i].luong;
            dem[2] ++;
        }
    }

    double tbLuong[3] , min;
    for (i=0;i<3;i++) {
        tbLuong[i] = luong[i] / dem[i];
        printf("Luong TB phong %c la: %.2lf\n",65+i, tbLuong[i]);

        if (check == 0) {
            min = tbLuong[i];
            index = i;
            check = 1;
        }

        if (tbLuong[i] < min) {
            min = tbLuong[i];
            index = i;
        }
    }

    printf("Phong %c co TB thap nhat",index+65);


}

int main() {
    nv *a;
    int n;
    a= docFile(&n);
    tinhTB(n,a);


    return 0;
}
