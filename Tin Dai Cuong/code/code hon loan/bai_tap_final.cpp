#include <stdio.h>

int main() {
	
	int sbd;
	printf("SBD thi sinh: ");
	scanf("%d", &sbd); // nhap so bao danh
	
	double toan, ly, hoa, anh;
	
	printf("\nDanh sach to hop mon\n");
	printf("\t1. A00 (Toan - Ly - Hoa)\n");
	printf("\t2. A01 (Toan - Ly - Anh)\n");
	printf("\t3. D07 (Toan - Hoa - Tieng Anh)\n");
	
	int choice;


	printf("\nChon to hop mon: "); // nhap so de chon to hop mon
	scanf("%d", &choice);
	if (choice > 3 ) {
		printf("Chon to hop mon khong hop le.");
	}

	if (choice <0 ) {
		printf("Chon to hop mon khong hop le.");
	}
	printf("\nNhap Diem");
	
	if (choice == 1) {
		printf("\n\tToan: ");
		scanf("%lf", &toan);
		
		printf("\tLy: ");
		scanf("%lf", &ly);
		
		printf("\tHoa: ");
		scanf("%lf", &hoa);
		
		double tong1 = toan + ly + hoa;
		
		if (tong1 >= 23.1) {
			printf("\nThong bao: Xin chuc mung thi sinh SBD %d da trung tuyen nganh CNTT CLC",sbd);
		}	else {
			printf("\nThong bao: Thi sinh SBD %d khong co trong danh sach trung tuyen",sbd);
		}
	}
	
	if (choice == 2) {
		printf("\n\tToan: ");
		scanf("%lf", &toan);
		
		printf("\tLy: ");
		scanf("%lf", &ly);
		
		printf("\tAnh: ");
		scanf("%lf", &anh);
		
		double tong1 = toan + ly + anh;
		
		if (tong1 >= 23.1) {
			printf("\nThong bao: Xin chuc mung thi sinh SBD %d da trung tuyen nganh CNTT CLC",sbd);
		}	else {
			printf("\nThong bao: Thi sinh SBD %d khong co trong danh sach trung tuyen",sbd);
		}
	}
	
	
	if (choice == 3) {
		printf("\n\tToan: ");
		scanf("%lf", &toan);
		
		printf("\tHoa: ");
		scanf("%lf", &hoa);
		
		printf("\tAnh: ");
		scanf("%lf", &anh);
		
		double tong1 = toan + hoa + anh;
		
		if (tong1 >= 23.1) {
			printf("\nThong bao: Xin chuc mung thi sinh SBD %d da trung tuyen nganh CNTT CLC",sbd);
		}	else {
			printf("\nThong bao: Thi sinh SBD %d khong co trong danh sach trung tuyen",sbd);
		}
	}
	
	
	
	
	
	
	
	
}
