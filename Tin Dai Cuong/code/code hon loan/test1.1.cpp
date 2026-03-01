#include <stdio.h>
int main(){
	char ten[30];
	int tuoi;
	float chieu_cao;
	int can_nang;
	
	printf("Ho va Ten: ");  //VD: Hoang Nhat Nam
	scanf(" %[^\n]s", ten);
	
	printf("Tuoi: ");
	scanf("%d", &tuoi);
	
	printf("Can nang(kg): ");
	scanf("%d", &can_nang);
	
	printf("Chieu cao(m): ");
	scanf("%f", &chieu_cao);
	
	printf("                                  THONG TIN CUA BAN");
	printf("\nHo va Ten: %s", ten);
	printf("\nTuoi: %d", tuoi);
	printf("\nCan nang: %d kg", can_nang);
	printf("\nChieu cao: %.2f m", chieu_cao);
	float bmi;
	bmi = can_nang / (chieu_cao * chieu_cao);
	printf("\nChi so BMI cua ban: %.1f ",bmi);
	
	printf("\nTinh trang: ");
if (bmi < 18.5) {
    printf("Gay\n");
}
else if (bmi < 25) {
    printf("Binh Thuong\n");
}
else if (bmi < 30) {
    printf("Thua can\n");
}
else {
    printf("Beo Phi\n");
}

	return 0;
	
	
}
