#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
typedef struct 
{
    int masach;
    char tensach[50];
    int dongia;
} sach;



int main() {
    FILE *f;
    f = fopen ("test_output.dat","wb");
    int n;

    printf("Nhap so sach: ");
    scanf("%d", &n);

    sach ds[n];

    for (int i = 0; i < n; i++) {

        printf("\nNhap thong tin sach thu %d\n", i + 1);

        printf("Nhap ma sach: ");
        scanf("%d", &ds[i].masach);

        printf("Nhap ten sach: ");
        scanf(" %[^\n]", ds[i].tensach);

        printf("Nhap don gia: ");
        scanf("%d", &ds[i].dongia);
    }

    fwrite(ds,sizeof(sach),n,f);

    fclose(f);
    sach read_ds[n];
    FILE *f2 = fopen ("test_output.dat","rb");
    fread(read_ds,sizeof(sach),n,f2);

    printf("Nhap so tien can tim");
    int max, min;
    scanf("%d %d", &min, &max);
    for (int i = 0;i < n ;i++) {
        if (read_ds[i].dongia <= max && read_ds[i].dongia >= min) {
            printf("Ma sach: %d\n", read_ds[i].masach);
            printf("Ten sach: %s\n", read_ds[i].tensach);
            printf("Don gia: %d\n", read_ds[i].dongia);
        }
    }


    return 0;
}
