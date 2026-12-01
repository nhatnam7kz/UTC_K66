#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char hoten[50];
    double diem;

}sinhvien;


int main() {
    int i,n;
    scanf("%d",&n);
    sinhvien a[n];
    FILE *f = fopen("sinhvien.dat","wb");
    for (i = 0 ;i < n;i++) {
        printf("Ten: "); scanf("%s",&a[i].hoten);
        printf("Diem: "); scanf("%lf",&a[i].diem);
    }

    fwrite(a,sizeof(sinhvien),n,f);
    fclose(f);
    FILE *f2 = fopen ("sinhvien.dat","rb");
    sinhvien b[n];
    fread(b,sizeof(sinhvien),n,f2);

    double max = b[0].diem;
    for (i = 0 ;i < n;i++) {
        if (b[i].diem > max) max = b[i].diem;
    }
    printf("Thi sinh co diem cao nhat\n");
    printf("%-10s %10s %10s\n","STT","Ten","Diem");
    for (i=0;i<n;i++) {
        if(b[i].diem == max)
        printf("%-10d %10s %10.2lf\n",i+1,b[i].hoten,b[i].diem);
    }
    
    


    return 0;
}
