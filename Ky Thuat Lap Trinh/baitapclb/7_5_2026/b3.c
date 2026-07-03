#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>


typedef struct 
{
    char ten[50];
    double toan;
    double ly;
    double hoa;
} sinhvien;

void nhap (int n, sinhvien *s, FILE *f) {
    int i;
    for (i=0;i<n;i++) {
        fgets(s[i].ten,sizeof(s[i].ten),f);
        s[i].ten[strcspn(s[i].ten,"\n")] = 0;
        fscanf(f,"%lf %lf %lf",&s[i].toan,&s[i].ly,&s[i].hoa);
        fgetc(f);
    }
}

void ktra (int n, sinhvien *s, FILE *f) {
    int i,check = 0;
    for (i=0;i<n;i++) {
        double temp = (s[i].toan + s[i].ly + s[i].hoa ) / 3;
        if (temp > 4.0) {
            if (check == 0) {
                fprintf(f,"Danh sach thi sinh trung tuyen\n");
                check = 1;
            }

            fprintf(f,"Ten: %s, Toan: %.2lf, Ly: %.2lf, Hoa: %.2lf\n",s[i].ten,s[i].toan,s[i].ly,s[i].hoa);
        } 

        
    }
}

void sapxep (int n, sinhvien *s) {
    int i,j;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            sinhvien temp;
            double tong1 = s[i].toan + s[i].ly + s[i].hoa;
            double tong2 = s[j].toan + s[j].ly + s[j].hoa;
            if (tong1 < tong2) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }
}



int main() {
    FILE *f = fopen("input3.txt","r");
    int n;
    if (f == NULL) {
        printf("KO MO DC FILE"); return 1;
    }
    fscanf(f,"%d",&n); fgetc(f);
    int i;
    sinhvien *s;
    s = (sinhvien *) malloc (n * sizeof (sinhvien));
    nhap (n,s,f);
    sapxep(n,s);

    FILE *f1 = fopen("output3.txt","w");
    ktra(n,s,f1);

    fclose(f); fclose(f1);
    free(s);
    

    




    return 0;
}
