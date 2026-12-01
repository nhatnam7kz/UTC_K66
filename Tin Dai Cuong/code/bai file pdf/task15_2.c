#include <stdio.h>
#include <string.h>

typedef struct 
{
    int maphong;
    char diachi[50];
    double dientich;
    int giatien;
} thongtin;


void min(int n, thongtin phong[]) {
    int i;
    int min = phong[0].giatien;

    for (i=0;i<n;i++) {
        if (phong[i].giatien < min) {
            min = phong[i].giatien;
        }
    }

    printf("Cac phong co tien nho nhat\n");
    for (i=0;i<n;i++) {
        if (phong[i].giatien == min) {
            printf("Ma phong: %d - Dia chi: %s - Dien tich: %.2lf - Gia tien: %d\n",phong[i].maphong,
            phong[i].diachi,phong[i].dientich,phong[i].giatien);
        }
    }
}

void giatien (int n , thongtin phong[], int tien, char diachi[]) {
    int i;
    for (i=0;i<n;i++) {
        if ( strcmp(phong[i].diachi,diachi) == 0 && phong[i].giatien <= tien) {
            printf("Ma phong: %d - Dia chi: %s - Dien tich: %.2lf - Gia tien: %d\n",phong[i].maphong,
            phong[i].diachi,phong[i].dientich,phong[i].giatien);
        }
    }
}





int main() {
    
    int n;
    printf("So phong tro can nhap: ");
    scanf("%d",&n);
    thongtin phong[n];
    int i;
    printf("Nhap thong tin phong\n");
    for (i=0;i<n;i++) {
        printf("#%d\n",i+1);
        printf("Ma phong: ");
        scanf("%d",&phong[i].maphong);
        getchar();
        printf("Dia chi: ");
        fgets(phong[i].diachi,sizeof(phong[i].diachi),stdin);
        phong[i].diachi[strcspn(phong[i].diachi,"\n")] = 0;
        printf("Dien tich: ");
        scanf("%lf",&phong[i].dientich);
        printf("Gia tien: ");
        scanf("%d",&phong[i].giatien);
        printf("\n");
    }

    printf("Danh sach tro vua nhap:\n");
    for (i=0;i<n;i++) {
        printf("Ma phong: %d - Dia chi: %s - Dien tich: %.2lf - Gia tien: %d\n",phong[i].maphong,
        phong[i].diachi,phong[i].dientich,phong[i].giatien);
    }

    printf("\n");
    min(n,phong);
    printf("Nhap gia tien: ");
    int gia;
    scanf("%d",&gia);
    getchar();
    printf("Nhap dia chi: ");
    char diachi[50];
    fgets(diachi,sizeof(diachi),stdin);
    diachi[strcspn(diachi,"\n")] = 0;

    giatien(n,phong,gia,diachi);
    











	return 0;
}
