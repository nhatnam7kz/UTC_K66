/*đề bài: Hãy nhập n điểm x1,y1,…,xn,yn.
Tính tổng độ dài đường gấp khúc (tổng kc đến trục hoành|tung) lần lượt đi đi qua các điểm thứ 1,2, …n */

#include <stdio.h>
#include <math.h>
int main() {
    int x[100],y[100];
    int i,n;
    double s1,s2;
    double s = 0;

    printf("so diem ban muon nhap: ");
    scanf("%d",&n);

    for (i = 0; i<n ; i++) {
        printf("Nhap diem thu %d\n", i+1);
        printf("x: "); scanf("%d", &x[i]);
        printf("y: "); scanf("%d", &y[i]);
    }

    for (i = 0; i < n -1; i++) {
        s1 = pow(x[i+1] - x[i],2) + pow(y[i+1] - y[i],2);
        s2 = sqrt(s1);
        s = s + s2;
    }
    printf("%lf",s);

    return 0;
}
    