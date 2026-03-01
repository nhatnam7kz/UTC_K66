#include <stdio.h>
#include <math.h>

void input_array (int t, double a[]) {
    int i;
    for(i=0;i<t;i++) {
        printf("Nhap he so bac %d: ",i);
        scanf("%lf",&a[i]);
    }
}

void print_array (int t, double a[]) {
    int i;
    for(i=0;i<t;i++) {
        if (i==0) {
            printf("%.2lf",a[i]);
        } else if (i==1) {
            if (a[i] > 0) {
                printf("+%.2lfx",a[i]);
            } else if (a[i] < 0) {
                printf("%.2lfx",a[i]);
            }
        } else {
           if (a[i] > 0) {
                printf("+%.2lfx^%d",a[i],i);
            } else if (a[i] < 0) {
                printf("%.2lfx^%d",a[i],i);
            } 
        }
    }
}

double caculate_x0 (double x0, double a[], int t) {
    int i;
    double tong = 0;
    for(i=0;i<t;i++) {
        if (i==0) {
            tong += a[i];
        } else {
            tong += a[i] * pow (x0,i);
        }
    }
    return tong;
}

int main() {
    int i,n,m,j;
    printf("Nhap bac P(x): ");
    scanf("%d",&n);
    printf("Nhap bac Q(x): ");
    scanf("%d",&m);
    double Px[n+1] , Qx[m+1];
    
    printf("Nhap he so ham Px:\n");
    input_array(n+1,Px);
    
    printf("Nhap he so ham Qx:\n");
    input_array(m+1,Qx);

    printf("Px: ");
    print_array(n+1,Px);
    printf("\n");
    printf("Qx: ");
    print_array(m+1,Qx);
    printf("\n");

    printf("Nhap x0: ");
    double x0;
    scanf("%lf",&x0);

    double Px0 = caculate_x0(x0,Px,n+1);
    double Qx0 = caculate_x0(x0,Qx,m+1);

    printf("P(x0) + Q(x0) = %.2lf\n",Px0+Qx0);

    double Px2[n+2];
    for(i=0;i<n+2;i++) {
        Px2[i] = 0;
    }

    for (i=0;i<n+1;i++) {
        Px2[i+1] = Px[i];
    }

    double Cx[n+2];
    for (i=0;i<n+2;i++) {
        if (i<m+1) {
            Cx[i] = Px2[i] + Qx[i];
        } else {
            Cx[i] = Px2[i];
        }
    }

    printf("P(x)*x + Q(x) = ");
    print_array (n+2, Cx);

    

    







}