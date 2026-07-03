#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char Hoten[50];
    int NS;
    int NKN;
} DoanVien;

void docFile (FILE **f , DoanVien **dv, int *n) {
    *f = fopen ("input2.txt","r");
    if (*f == NULL) {
        printf("Khong doc duoc file");
        return;
    }
    fscanf(*f,"%d",n);
    *dv = (DoanVien*) malloc (sizeof (**dv) * *n);
    fgetc(*f);
    int i;
    for (i=0;i<*n;i++) {
        fgets((*dv)[i].Hoten, sizeof ((*dv)[i].Hoten), *f);
        (*dv)[i].Hoten[strcspn ((*dv)[i].Hoten,"\n")] = 0;
        fscanf(*f,"%d %d",&(*dv)[i].NS, &(*dv)[i].NKN);
        fgetc(*f);
    }
}

void sapXep (DoanVien **dv, int n) {
    int i,j;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if ((*dv)[i].NKN > (*dv)[j].NKN) {
                DoanVien temp;
                temp = (*dv)[i];
                (*dv)[i] = (*dv)[j];
                (*dv)[j] = temp;
            }
        }
    }
}

void inManhinh (DoanVien *dv,int n) {
    int i;
    printf("%-10s %15s %10s %15s\n","STT","Ho va ten","Nam sinh","Nam ket nap");
    for (i=0;i<n;i++) {
        printf("%-10d %15s %10d %15d\n",i+1,dv[i].Hoten,dv[i].NS,dv[i].NKN);
    }
}

void inRafile (DoanVien *dv,int n, FILE **f) {
    int i;
    *f = fopen("output2.txt","w");
    fprintf(*f,"%-10s %15s %10s %15s\n","STT","Ho va ten","Nam sinh","Nam ket nap");
    for (i=0;i<n;i++) {
        fprintf(*f,"%-10d %15s %10d %15d\n",i+1,dv[i].Hoten,dv[i].NS,dv[i].NKN);
    }
}

void thongke (DoanVien *dv, int n) {
    int i, nkn_min = dv[0].NKN;
    for (i=0;i<n;i++) {
        if (dv[i].NKN<nkn_min) nkn_min = dv[i].NKN;
    }
    int tuoidoan[2015-nkn_min+1];
    for (i=0;i<=2015-nkn_min;i++) {
        tuoidoan[i] = 0;
    }
    for (i=0;i<n;i++) {
        if (dv[i].NKN > 2007) {
            tuoidoan[2015-dv[i].NKN]+=1;
        }
    }
    for (i=0;i<=2015-nkn_min;i++) {
        printf("Tuoi doan %d co %d nguoi\n",i,tuoidoan[i]);
    }
}

void thongkeFile (DoanVien *dv, int n,FILE **f) {
    int i, nkn_min = dv[0].NKN;
    for (i=0;i<n;i++) {
        if (dv[i].NKN<nkn_min) nkn_min = dv[i].NKN;
    }
    int tuoidoan[2015-nkn_min+1];
    for (i=0;i<=2015-nkn_min;i++) {
        tuoidoan[i] = 0;
    }
    for (i=0;i<n;i++) {
        if (dv[i].NKN > 2007) {
            tuoidoan[2015-dv[i].NKN]+=1;
        }
    }
    for (i=0;i<=2015-nkn_min;i++) {
        fprintf(*f,"Tuoi doan %d co %d nguoi\n",i,tuoidoan[i]);
    }
}



int main() {
    FILE *f1,*f2;
    DoanVien *dv;
    int n;
    docFile(&f1,&dv,&n);
    fclose(f1);
    sapXep(&dv,n);
    inManhinh(dv,n);
    thongke(dv,n);
    inRafile(dv,n,&f2);
    thongkeFile(dv,n,&f2);
    fclose(f2);
    free(dv);


    return 0;
}
