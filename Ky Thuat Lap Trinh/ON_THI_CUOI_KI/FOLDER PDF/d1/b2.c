#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct
{
    char ht[100];
    double sd;
    char dv;
} thisinh;

thisinh* docFile (int *n) {
    FILE *f = fopen ("input.txt","r");
    if (f==NULL) {
        printf("Loi doc file\n");
        return NULL;
    }

    fscanf(f,"%d",n);
    fgetc(f);

    thisinh *a = (thisinh*) malloc (sizeof(thisinh) * *n);
    if (a==NULL) {
        printf("Loi cap phat dong\n");
        return NULL;
    }

    int i;
    for (i=0;i <*n;i++) {
        fgets(a[i].ht,sizeof(a[i].ht),f);
        a[i].ht[strcspn(a[i].ht,"\n")] = 0;
        fscanf(f,"%lf %c",&a[i].sd,&a[i].dv);
        fgetc(f);
    }

    fclose(f);
    return a;
}

void inThongtin (int n,FILE *f,thisinh *a) {
    fprintf(f,"Danh sach thi sinh\n");
    fprintf(f,"%-10s %30s %15s %15s\n","STT","Ho Ten", "So Diem","Don Vi");
    int i;
    for (i=0;i <n;i++) {
        fprintf(f,"%-10d %30s %15.2lf %15c\n",i+1,a[i].ht,a[i].sd,a[i].dv);
    }
}

void tongMax (int n, thisinh *a, FILE *f) {
    int i;
    double tong[3];
    for (i=0;i < 3;i++) {
        tong[i] = 0;
    }

    for (i=0;i < n;i++ ) {
        if (a[i].dv == 'A' ) tong[a[i].dv - 65] += a[i].sd;
        else if (a[i].dv == 'B' ) tong[a[i].dv - 65] += a[i].sd;
        else if (a[i].dv == 'C' ) tong[a[i].dv - 65] += a[i].sd;
    }

    int index = 0;
    double max = tong[0];
    for (i=0;i < 3;i++) {
        fprintf(f,"Diem dv %c: %.2lf\n",65+i,tong[i]);
        if (tong[i] > max) {
            max = tong[i];
            index = i;
        }
    }

    fprintf(f,"Don vi %c co diem cao nhat %lf\n",index+65,tong[index]);
}

void timMax (int n, thisinh *a, FILE *f) {
    int i,j;
    for (i=0;i <n-1;i++) {
        for (j=i+1;j < n;j++) {
            if (a[i].sd < a[j].sd) {
                thisinh temp;
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    fprintf(f,"Danh sach 3 thi sinh co diem cao nhat\n");
    fprintf(f,"%-10s %30s %15s %15s\n","STT","Ho Ten", "So Diem","Don Vi");
    
    for (i=0;i <3;i++) {
        fprintf(f,"%-10d %30s %15.2lf %15c\n",i+1,a[i].ht,a[i].sd,a[i].dv);
    }
    
}



int main() {
    int n;
    thisinh *a;
    a = docFile(&n);
    if (a==NULL) {
        return 1;
    }

    FILE *f1 = fopen("output.txt","w");
    if (f1==NULL) {
        printf("Loi mo file\n");
        return 1;
    }

    inThongtin(n,f1,a);
    tongMax(n,a,f1);
    timMax(n,a,f1);

    fclose(f1);
    free(a);


    return 0;
}
