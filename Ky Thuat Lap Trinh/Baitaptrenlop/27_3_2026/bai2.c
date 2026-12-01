#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    char masp[10];
    char tensp[15];
    double gia;
} sanpham;

int main() {
    int i;
    sanpham sp[2];
    for (i=0;i<2;i++) {
        fgets(sp[i].masp,sizeof(sp[i].masp),stdin);
        sp[i].masp[strlen(sp[i].masp)-1] = 0;
        fgets(sp[i].tensp,sizeof(sp[i].tensp),stdin);
        sp[i].tensp[strlen(sp[i].tensp)-1] = 0;
        scanf("%lf",&sp[i].gia);
        getchar();
    }

    FILE *a;
    a = fopen("product.dat","wb");
    for (i=0;i<2;i++) {
        fwrite(&sp[i],sizeof(sanpham),1,a);
    }

    fclose(a);
    
    FILE *b;
    b = fopen("product.dat","rb");
    sanpham spb;

    while (fread(&spb, sizeof (sanpham), 1,b) == 1 ) {
        printf("%s - %s - %lf\n",spb.masp,spb.tensp,spb.gia);
    }
    fclose(b);

    


    return 0;
}
