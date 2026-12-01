#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char maHs[15];
    char hoTen[50];
    char lop[15];
    double toan;
    double ly;
    double hoa;
    double diemTB;
} hocsinh;

void xoaN(char *s) {
    s[strcspn(s,"\n")] = 0;
}

void docFile (int n, hocsinh *hs, FILE *f) {
    int i;
    for (i=0;i<n;i++) {
        fgets(hs[i].maHs,sizeof(hs[i].maHs),f);
        xoaN(hs[i].maHs);

        fgets(hs[i].hoTen,sizeof(hs[i].hoTen),f);
        xoaN(hs[i].hoTen);

        fgets(hs[i].lop,sizeof(hs[i].lop),f);
        xoaN(hs[i].lop);

        fscanf(f,"%lf %lf %lf",&hs[i].toan,&hs[i].ly,&hs[i].hoa);
        hs[i].diemTB = (hs[i].toan * 2 + hs[i].ly + hs[i].hoa) / 4;

        fgetc(f);
    }

    fclose (f);
}

void timTenlop (int n, hocsinh *hs, FILE *f, char *lophoc) {
    int i,found = 0;
    for (i = 0;i <n;i++) {
        if (strcmp(hs[i].lop,lophoc) == 0) {
            if (found == 0) {
                fprintf(f,"Danh sach lop %s\n",lophoc);
                fprintf(f,"%-10s %20s %10s %10s %10s %10s %10s\n","MaHs","Hoten","Lop","Toan","Ly","Hoa","TB");
                found = 1;
            }

            fprintf(f,"%-10s %20s %10s %10.2lf %10.2lf %10.2lf %10.2lf\n",hs[i].maHs,hs[i].hoTen,hs[i].lop,hs[i].toan,hs[i].ly,hs[i].hoa,hs[i].diemTB);
        }
    }

    if (!found) fprintf(f,"Khong co hoc sinh lop %s",lophoc);

    fclose(f);
}

void max_ly_hoa (int n, hocsinh *hs , int luachon) {
    int i;
    double max = (luachon == 1) ? hs[0].ly : hs[0].hoa;
    int index_i = 0;
    for (i=0;i<n;i++) {
        if ( luachon == 1) {
            if (max < hs[i].ly) {
                max = hs[i].ly;
                index_i = i;
            } 
        } else {
            if (max < hs[i].hoa) {
                max = hs[i].hoa;
                index_i = i;
            } 
        }
    }

    if (luachon == 1) {
        printf("Hoc sinh co diem ly cao nhat\n");
        printf("%-10s %20s %10s %10.2lf %10.2lf %10.2lf %10.2lf\n",hs[index_i].maHs,hs[index_i].hoTen,hs[index_i].lop,hs[index_i].toan,hs[index_i].ly,hs[index_i].hoa,hs[index_i].diemTB);
    } else {
        printf("Hoc sinh co diem hoa cao nhat\n");
        printf("%-10s %20s %10s %10.2lf %10.2lf %10.2lf %10.2lf\n",hs[index_i].maHs,hs[index_i].hoTen,hs[index_i].lop,hs[index_i].toan,hs[index_i].ly,hs[index_i].hoa,hs[index_i].diemTB);
    }
}

void sapxep (int n, hocsinh *hs) {
    int i,j;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (hs[i].diemTB < hs[j].diemTB) {
                hocsinh temp;
                temp = hs[i];
                hs[i] = hs[j];
                hs[j] = temp;
            }
        }
    }

    printf("3 hoc sinh co diem tb cao nhat\n");
    for (i=0;i<3;i++) {
        printf("%-10s %20s %10s %10.2lf %10.2lf %10.2lf %10.2lf\n",hs[i].maHs,hs[i].hoTen,hs[i].lop,hs[i].toan,hs[i].ly,hs[i].hoa,hs[i].diemTB);
    }
}



int main() {
    hocsinh *hs;
   

    FILE *fin = fopen ("hocsinh.txt","r");
    if (fin == NULL) {
        printf("Khong mo duoc file hocsinh.txt");
        return 1;
    }

    int n,i;
    fscanf(fin,"%d",&n);
    fgetc(fin);

    hs = (hocsinh *) malloc (n * sizeof (hocsinh));
    if (hs == NULL) {
        printf("Loi cap phat dong");
        return 1;
    }

    docFile(n,hs,fin);

    printf("Nhap ten lop can tim: ");
    char lop_tim[15]; scanf("%s",lop_tim);
    FILE *fout = fopen ("dslop.txt","w");
    timTenlop(n,hs,fout,lop_tim);

    printf("Nhap lua chon (1/2)\n");
    int choice; scanf("%d",&choice);
    max_ly_hoa(n,hs,choice);
    sapxep(n,hs);

    free(hs);




    return 0;
}
