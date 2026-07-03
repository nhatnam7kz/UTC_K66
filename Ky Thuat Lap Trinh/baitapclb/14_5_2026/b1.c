#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int GCD (int a, int b) {
	if (a == 0 || b == 0) return a + b;
	while (b!=0) {
		int r = a % b;
		a = b;
		b = r;
	}

	return a;
}

int main() {
    int a,b;
    scanf("%d %d",&a, &b);
    printf("%d",GCD(a,b));




    
    return 0;
}