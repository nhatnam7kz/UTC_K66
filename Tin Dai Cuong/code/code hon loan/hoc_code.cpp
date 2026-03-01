#include <stdio.h>

int main() {

    int trangthai;
    printf("nhap trang thai cua robot: ");
    scanf("%d", &trangthai);
    

    if (trangthai == 0) {
        printf("di thang"); }
    else if (trangthai == 1 ) {
        printf("re phai"); }
    else if (trangthai == -1 ) {
        printf("sang trai"); }
    else {
    	printf("nhap khong dung"); }
	
    
    return 0;
}
