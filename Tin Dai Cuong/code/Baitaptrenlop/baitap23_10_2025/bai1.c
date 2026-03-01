//debai:nhập vào 1 dãy số nguyên. Tính tổng các phần tử chia hết cho 5 nhưng không chia hết cho 3.

#include <stdio.h>

int main() {
    int a[100], s, n, i;

    printf("Nhap so phan tu: ");
    scanf("%d",&n);

    for(i = 0; i < n; i++) {
        printf("nhap phan tu thu %d: ",i + 1);
        scanf("%d",&a[i]);
    }
    printf("Day vua nhap: ");
    for(i = 0; i<n; i++) {
        printf("\t%d\t", a[i]);
    
    }
    s = 0;
    for (i = 0; i < n; i++) {
        if (a[i] % 3 != 0 && a[i] % 5 ==0) {
            s = s + a[i];
        }
    }
    printf("\nTong cac phan tu chia het cho 5 nhung khong chia het cho 3: %d", s);

    return 0;
}