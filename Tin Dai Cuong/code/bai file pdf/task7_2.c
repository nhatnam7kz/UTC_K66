#include <stdio.h>
#include <string.h>
typedef struct 
{
    char Hoten[100];
    char chuyenmon;
    int tuoi;
} thongtin;

double tuoitb (int n, char chuyenmon, thongtin bacsi[] ) {
    int i;
    int tong = 0;
    int dem = 0;
    for(i=0;i<n;i++) {
        if (bacsi[i].chuyenmon == chuyenmon) {
            tong += bacsi[i].tuoi;
            dem++;
        }
    }
    
    if (dem != 0) {
        return (double) tong / dem;
    } else {
        return 0;
    }
}

void inten (int n, thongtin bacsi[]) {
    int i;
    for(i=0;i<n;i++) {
        printf("Bac si %d\n",i+1);
        printf("Ho va ten: %s\n",bacsi[i].Hoten);
        printf("Chuyen mon (A/B/C): %c\n",bacsi[i].chuyenmon);
        printf("Tuoi: %d\n",bacsi[i].tuoi);
        printf("\n");
    }
}



int main() {
    int n;
    printf("So nguoi can nhap: ");
    scanf("%d",&n);
    getchar();
    thongtin bacsi[n];

    int i;
    for(i=0;i<n;i++) {
        printf("Nhap thong tin bac si %d\n",i+1);
        printf("Ho va ten: ");
        fgets(bacsi[i].Hoten,sizeof(bacsi[i].Hoten),stdin);
        bacsi[i].Hoten[strcspn(bacsi[i].Hoten,"\n")] = 0;
        printf("Chuyen mon(A/B/C): ");
        scanf("%c",&bacsi[i].chuyenmon);
        printf("Tuoi: ");
        scanf("%d",&bacsi[i].tuoi);
        getchar();
        printf("\n");
    }

    inten(n,bacsi);

    double tuoiTBA = tuoitb(n,'A',bacsi);
    double tuoiTBB = tuoitb(n,'B',bacsi);
    double tuoiTBC = tuoitb(n,'C',bacsi);

    printf("Tuoi tb chuyen mon A: %.2lf, B: %.2lf, C: %.2lf\n",tuoiTBA,tuoiTBB,tuoiTBC);

    int j;
    thongtin temp;
    for(i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (strcmp (bacsi[i].Hoten,bacsi[j].Hoten) < 0) {
                temp = bacsi[i];
                bacsi[i] =bacsi[j];
                bacsi[j]=temp;
            }
        }
    }

    inten(n,bacsi);

    return 0;


}