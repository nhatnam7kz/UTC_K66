#include <stdio.h>
#include <math.h>

double tbc (int m ,int n, double a[m][n]) {
    int i,j;
    double dem =1,tich =0;

    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j]<= 100 && a[i][j] >= 10) {
                tich *= a[i][j];
                dem++;
            }
        }
    }

    if (dem != 0) {
        return pow(tich,1/dem);
    } else {
        return 0;
    }

}

void findMin (int m ,int n, double a[m][n]) {
    int i ,j,found=0;
    double min;
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            if (i+j > n -1) {
                min = a[i][j];
                found = 1;
            }
            if (found == 1) {
                break;
            }

        }
        if (found == 1) {
            break;
        } 
    }

    if (found) {
        for (i=0;i<m;i++) {
            for (j=0;j<n;j++) {
                if (i+j > n -1 && a[i][j] < min) {
                min = a[i][j];
                }
            }
        }
        printf("Ptu nho nhat nam duoi duong cheo phu cua matran: %.2lf",min);
    } else {
        printf("Ko tim dc ptu nho nhat duoi duong cheo phu");
    }

}


int main() {
    int m,n;
    int i,j;
    double a[m][n];

    printf("Nhap co cua ma tran: ");
    scanf("%d%d",&m,&n);

    printf("Nhap ma tran:\n");
    for(i=0;i<m;i++) {
        for(j=0;j<n;j++) {
            scanf("%lf",&a[i][j]);
        }
    }

    printf("In ma tran:\n");
    for(i=0;i<m;i++) {
        for(j=0;j<n;j++) {
            printf("%5.2lf",a[i][j]);
        }
    printf("\n");
    }

    if (tbc(m,n,a)) {
        printf("Trung binh nhanh cac so trong khoang [10;100] = %.3lf",tbc(m,n,a));
    } else {
        printf("Ko co gia tri trong khoang [10;100]");
    }

    if (i==j) {

    }


}