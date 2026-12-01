#include <stdio.h>
#include <string.h>
typedef struct 
{
    int mahang;
    char tenhang[50];
    int loai;
    int giatien;
} thongtin;

void loaihang (int n, thongtin hang[], int loaihang) {
    int i;
    int check = 0;
    for (i=0;i<n;i++) {
        if (hang[i].loai == loaihang) {
            if (check == 0) {
                printf("Danh sach cac mat hang thuoc loai %d\n",loaihang);
                check = 1;
            }
            printf("Ma: %d - Ten: %s - Loai: %d - Gia: %d\n",hang[i].mahang,
            hang[i].tenhang,hang[i].loai,hang[i].giatien);
        }

        if (check == 0) {
            printf("Khong co hang thuoc loai %d\n",loaihang);
        }
    }
}

void min (int n, thongtin hang[]) {
    int i;
    int min = hang[0].giatien;
    for (i=0;i<n;i++) {
        if (hang[i].giatien < min) {
            min = hang[i].giatien;
        }
    }
    printf("Mat hang re nhat:\n");
    for (i=0;i<n;i++) {
        if (hang[i].giatien == min) {
            printf("Ma: %d - Ten: %s - Loai: %d - Gia: %d\n",hang[i].mahang,
            hang[i].tenhang,hang[i].loai,hang[i].giatien);
        }
    }
}

void dem (int n , thongtin hang[]) {
    int i;
    int dem = 0;
    for (i=0;i<n;i++) {
        if (hang[i].giatien<=200 && hang[i].giatien>=50) {
            dem++;
        }
    }

    printf("Co %d hang co gia nam trong khoang [50,200]",dem);
}





int main() {
    int n;
    printf("So luong hang can nhap: ");
    scanf("%d",&n);

    thongtin hang[n];
    int i;
    printf("Nhap thong tin hang\n");
    for (i=0;i<n;i++) {
        printf("#%d:\n",i+1);
        printf("Ma hang: ");
        scanf("%d",&hang[i].mahang);
        getchar();
        printf("Ten hang: ");
        fgets(hang[i].tenhang,sizeof(hang[i].tenhang),stdin);
        hang[i].tenhang[strcspn(hang[i].tenhang,"\n")] = 0;
        printf("Loai hang (1/2/3): ");
        scanf("%d",&hang[i].loai);
        printf("Gia tien: ");
        scanf("%d",&hang[i].giatien);
    }

    printf("Loai hang can tim: ");
    int loai;
    scanf("%d",&loai);
    loaihang(n,hang,loai);
    min(n,hang);
    dem(n,hang);


}