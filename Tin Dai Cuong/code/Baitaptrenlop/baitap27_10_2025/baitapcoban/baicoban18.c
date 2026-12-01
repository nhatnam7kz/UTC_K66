#include <stdio.h>

int main() {

    int i,n;
    double a[101];

    scanf("%d",&n);

    for(i=1;i<=n;i++) {
        scanf("%lf",&a[i]);
    }

    for(i=1;i<=n;i++) {
        printf("%.2lf  ",a[i]);
    }
    printf("\n");
    int daydoixung = 0;
    int z=n;
    for(i=1;i<=n;i++) {
        if (a[i] == a[z]) {
            printf("a[%d] = a[%d] ",i,z);
        } else {
            printf("a[%d] != a[%d] ",i,z);
            daydoixung = daydoixung + 1;
            break;
        } 
        z--;
    }
    printf("\n");
    daydoixung != 0 ? printf("Day ko phai la day doi xung") : printf("Day la day doi xung");
}

/*
cach2
    int daydoixung = 1; //gia su ban dau la day doi xung    
    for(i=1;i<=n/2;i++){               // trong C khi n la so nguyen thi no se tu dong lam tron xuong VD: 5/2 =2.5 => 2
        if(a[i] != a[n-i+1]) {
            daydoixung = 0;
            break;
        }
    }
    daydoixung == 0? printf("Day ko fai day doi xung") : printf("Day la day doi xung");
*/
