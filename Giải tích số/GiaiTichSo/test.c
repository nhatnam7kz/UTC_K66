#include <stdio.h>
#include <math.h>
double f (double x) {
	return pow(x,4) + 2 * pow (x,3) -x -1;
}
int main () {
	double a = 0, b = 1;
	double ep = 0.0001;
	double c;
	do {
		c = (a * f(b) - b*f(a)) / (f(b) - f(a));
		if (f(a) * f(c) > 0) a = c;
		else b = c;
	} while (fabs(f(c)) >= ep);   // s?a di?u ki?n d?ng

	printf("x: %lf, y: %lf",c,f(c));
}
