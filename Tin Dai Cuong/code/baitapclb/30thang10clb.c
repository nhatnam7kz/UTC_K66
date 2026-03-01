/*
1. 	Đoán giá trị của câu lênh sau:
		int i = 0;
		if (i++) {
			printf("Hello\n");
		} else {
			printf("Hi\n");
		}
		if (--i) {
			printf("Hi\n");
		} else {
			printf("Hello\n");
		}
        DA: Hi
            Hello
        */
#include <stdio.h>
#include <math.h>
int main() {
    double a,b,c;
    scanf("%lf%lf%lf",&a,&b,&c);
    int tamgiac;
    if((a+b) > c && (a+c) > b && (b+c) > a) {
        printf("la 3 canh tam giac\n");
        tamgiac =1;

    } else {
        printf("Ko fai 3 canh tam giac\n");
    }

    double gocb;
    double b1;
    b1 = (pow(a,2)+pow(b,2)-pow(c,2)) / (2*a*b);
    gocb = acos(b1) * 180 / 3.141592653589793;
    
    if (tamgiac == 1) {
    if (gocb == 90) {
        printf("goc hop boi a va b la goc vuong");
    } else if (gocb <90) {
        printf("goc hop boi a va b la goc nhon");
    } else if (gocb > 90) {
        printf("goc hop boi a va b la goc tu");
    }
    }
}