#include <stdio.h>

struct sophuc
{
    int phanthuc;
    int phanao;
};


int main() {
    struct sophuc n1,n2;
    printf("Nhap so phuc 1\n");
    printf("Nhap phan thuc: ");
    scanf("%d",&n1.phanthuc);
    printf("Nhap phan ao: ");
    scanf("%d",&n1.phanao);

    printf("Nhap so phuc 2\n");
    printf("Nhap phan thuc: ");
    scanf("%d",&n2.phanthuc);
    printf("Nhap phan ao: ");
    scanf("%d",&n2.phanao);

    int tongphanthuc = n1.phanthuc + n2.phanthuc;
    int tongphanao = n1.phanao + n2.phanao;


    int hieuphanthuc = n1.phanthuc - n2.phanthuc;
    int hieuphanao = n1.phanao - n2.phanao;

    int tichphanthuc = (n1.phanthuc * n2.phanthuc - n1.phanao * n2.phanao);
    int tichphanao = (n1.phanthuc * n2.phanao + n1.phanao * n2. phanthuc);

    float mauso = (float) (n2.phanthuc * n2.phanthuc + n2.phanao * n2.phanao);
    float tuthuc;
    float tuao;
    if (mauso == 0) {
        printf("ERROR: KO THE CHIA CHO SO PHUC 0.\n");
        
    }else {
        tuthuc = (n1.phanao * n2.phanthuc - n1.phanthuc * n2.phanao) / mauso;
        tuao   = (n1.phanao * n2.phanthuc - n1.phanthuc * n2.phanao) / mauso;
    }

    //in tong;
    printf("Tong: ");
    printf("%d",tongphanthuc);
    if (tongphanao > 0) {
        printf("+%di",tongphanao);
    } else if (tongphanao < 0) {
        printf("%di",tongphanao); }

    printf("\n");

    printf("Hieu: ");
    printf("%d",hieuphanthuc);
    if (hieuphanao > 0) {
        printf("+%di",hieuphanao);
    } else if (tongphanao < 0) {
        printf("%di",hieuphanao); }

    printf("\n");

    printf("Tich: ");
    printf("%d",tichphanthuc);
    if (tichphanao > 0) {
        printf("+%di",tichphanao);
    } else if (tichphanao < 0) {
        printf("%di",tichphanao); }

    printf("\n");

    printf("Thuong: ");
    printf("%.2lf",tuthuc);
    if (tuao > 0) {
        printf("+%.2lfi",tuao);
    } else if (tuao < 0) {
        printf("%.2lfi",tuao); }



    

    
    

    

    
    

}