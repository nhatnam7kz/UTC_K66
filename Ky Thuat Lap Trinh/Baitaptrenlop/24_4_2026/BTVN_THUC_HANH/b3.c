#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char name[30];
    int SBD;
    char khoi;
    int truong;
    double diem;
} thisinh;


void nhap (int n, thisinh *s) {
    int i;
    for (i=0;i<n;i++) {
        printf("STT %d\n",i+1);
        printf("Ho va ten: ");
        getchar(); 
        fgets(s[i].name, sizeof (s[i].name), stdin);
        s[i].name[strcspn(s[i].name, "\n")] = 0;
        printf("SBD: "); scanf("%d",&s[i].SBD); 
        printf("Khoi(A/B): "); scanf(" %c",&s[i].khoi); 
        if (s[i].khoi >= 'a' && s[i].khoi <= 'z') {
            s[i].khoi = s[i].khoi - 32;
        }
        printf("Truong(1,2,3,4): "); scanf("%d",&s[i].truong);
        printf("Diem: "); scanf("%lf", &s[i].diem);
        printf("\n");
    }
}


void tinhtong (int n, thisinh *s, FILE *a) {
    int i;
    double tong1 = 0, tong2 = 0, tong3 = 0, tong4 = 0;
    for (i=0;i<n;i++) {
        if (s[i].truong == 1) {
            tong1 += s[i].diem;
        } else if (s[i].truong == 2) {
            tong2 += s[i].diem;
        } else if (s[i].truong == 3) {
            tong3 += s[i].diem;
        } else if (s[i].truong == 4) {
            tong4 += s[i].diem;
        }
    }

    if (tong1 > tong2 && tong1 > tong3 && tong1 > tong4) {
        printf("Truong 1 co tong diem lon nhat %.2lf",tong1);
        fprintf(a,"Truong 1 co tong diem lon nhat %.2lf",tong1);
    } else if (tong2 > tong1 && tong2 > tong3 && tong2 > tong4) {
        printf("Truong 2 co tong diem lon nhat %.2lf",tong2);
        fprintf(a,"Truong 2 co tong diem lon nhat %.2lf",tong2);
    } else if (tong3 > tong1 && tong3 > tong2 && tong3 > tong4) {
        printf("Truong 3 co tong diem lon nhat %.2lf",tong3);
        fprintf(a,"Truong 3 co tong diem lon nhat %.2lf",tong3);
    } else if (tong4 > tong1 && tong4 > tong2 && tong4 > tong3) {
        printf("Truong 4 co tong diem lon nhat %.2lf",tong4);
        fprintf(a,"Truong 4 co tong diem lon nhat %.2lf",tong4);
    }
    printf("\n");
    fprintf(a,"\n");
}

void diem_max (int n, thisinh *s, int x, FILE *a) {
    int i;
    int check = 0;
    double max;
    for (i=0;i<n;i++) {
        if (s[i].truong = x) {
            if (check == 0) {
                max = s[i].diem;
                check = 1;
            }

            if (s[i].diem > max) {
                max = s[i].diem;
            }
        }
    }

    printf("Thi sinh truong %d co diem cao nhat:\n",x);
    fprintf(a,"Thi sinh truong %d co diem cao nhat:\n",x);
    for (i=0;i<n;i++) {
        if (s[i].truong == x) {
            if (s[i].diem == max) {
                printf("Ten: %s - SBD: %d - Khoi: %c - Truong: %d - Diem: %.2lf\n",s[i].name,s[i].SBD,s[i].khoi,s[i].truong,s[i].diem);
                fprintf(a,"Ten: %s - SBD: %d - Khoi: %c - Truong: %d - Diem: %.2lf\n",s[i].name,s[i].SBD,s[i].khoi,s[i].truong,s[i].diem);
            }
        }
    }
}




int main() {
    int n;
    FILE *a;
    a= fopen("output_b3.txt","w");
    printf("So thi sinh can nhap: "); scanf ("%d",&n);
    thisinh *sv;
    sv = (thisinh*) malloc (sizeof (thisinh ) * n);
    nhap (n,sv);
    tinhtong(n,sv,a);
    int x;
    printf("Nhap x: "); scanf("%d",&x);
    diem_max(n,sv,x,a);


    return 0;
}
