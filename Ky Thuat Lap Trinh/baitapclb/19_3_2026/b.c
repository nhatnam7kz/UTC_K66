#include <stdio.h>
#include <math.h>
#include <string.h>

struct Phanso
{
    int tu;
    int mau;
};


int timUCLN(int a, int b) {
    while (b != 0 ) {
        int r = a % b;
        a= b;
        b= r;
    }

    return a;
}

void rutgon (struct Phanso *A, int UC) {
    A->mau = A->mau / UC;
    A->tu = A->tu / UC;
}

int main() {
    
    struct Phanso a;
    scanf("%d%d",&a.tu,&a.mau);
    int UCLN = timUCLN(a.tu,a.mau);
    rutgon (&a,UCLN);

    printf("%d/%d",a.tu,a.mau);

    

    return 0;
}
