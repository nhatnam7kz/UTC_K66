#include <stdio.h>
#include <math.h>

double f(double x) {
    return x*x*x - x - 2; // ví dụ hàm
}

int main() {
    double a, b, eps;
    double x;

    printf("Nhap a, b, eps: ");
    scanf("%lf %lf %lf", &a, &b, &eps);

    // kiểm tra điều kiện ban đầu
    if (f(a) * f(b) > 0) {
        printf("Khong hop le (f(a) * f(b) phai < 0)\n");
        return 0;
    }

    do {
        x = (a + b) / 2;   // B1: chia đôi

        if (f(a) * f(x) > 0) {
            a = x;         // bỏ trái
        } else {
            b = x;         // bỏ phải
        }

    } while (fabs(b - a) >= eps);

    printf("Nghiem gan dung x* = %.6f\n", x);

    return 0;
}