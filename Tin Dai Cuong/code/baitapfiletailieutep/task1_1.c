#include <stdio.h>
#include <math.h>


double dodaigapkhuc(int n, double x[],double y[]) {
    int i;
    double khoangcach;
    double tong = 0;
    for (i=0;i<n-1;i++) {
        khoangcach = sqrt((x[i+1]-x[i])*(x[i+1] - x[i])+
        (y[i+1]-y[i])*(y[i+1] - y[i])); 
        tong += khoangcach;
    }

    return tong;
}

void checkdiem (int n, double x[],double y[], double R) {
    int i;
    double khoangcach;
    double check=0;
    int dem = 0;
    for (i=0;i<n;i++) {
        khoangcach = sqrt (x[i]*x[i] + y[i]*y[i]);
        if (khoangcach <= R) {
            printf("a%d(%.2lf,%.2lf) ",i+1,x[i],y[i]);
            check = 1;
            dem++;
        }
    }

    if (check != 1) {
        printf("Ko co diem nao nam trong duong tron ban kinh R\n");
    } else {
        printf("Co %d diem nam trong duong trong tom O\n",dem);
    }
}

double timmax (int n, double x[],double y[]) {
    int i;
    double khoangcach;
    double max = sqrt (x[0]*x[0] - y[0]*y[0]);
    for (i=0;i<n;i++) {
        khoangcach = sqrt (x[i]*x[i] + y[i]*y[i]);
        if (khoangcach > max) {
            max = khoangcach;
        }
    }

    max = 3.14159265359 * (khoangcach*khoangcach);

    return max;


}





int main() {
    int n;
    printf("Nhap n diem can nhap: ");
    scanf("%d",&n);
    double x[n],y[n];
    int i;
    
    printf("Nhap toa do\n");
    for (i=0;i<n;i++) {
        printf("a%d(x,y): ",i+1);
        scanf("%lf%lf",&x[i],&y[i]);
    }

    printf("Toa do cac diem\n");
    for(i=0;i<n;i++) {
        printf("a%d(%.2lf,%.2lf) ",i+1,x[i],y[i]);
    }

    printf("\n");
    double dodaiduonggapk = dodaigapkhuc(n,x,y);
    printf("Do dai duong gap khuc di qua tat cac cac diem: %.3lf\n",dodaiduonggapk);

    double R;
    printf("Nhap R: ");
    scanf("%lf",&R);

    checkdiem(n,x,y,R);

    double max = timmax(n,x,y);
    printf("Dien tinh hinh trong tam O nho nhat chua tat cac diem la %.2lf",max);



    return 0;
}