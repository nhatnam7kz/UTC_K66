#include <stdio.h>

int main() {
    FILE *fptr; // Khai bao con tro file
    char ten_sp[] = "AoThun";
    float gia_sp = 150.0;
    int so_luong = 5;

    // Mo file de ghi (che do "w" se xoa noi dung cu neu file ton tai)
    fptr = fopen("sanpham.txt", "w");

    // Kiem tra mo file co thanh cong khong
    if (fptr == NULL) {
        printf("Khong the mo file de ghi.\n");
        return 1;
    }

    // Ghi chuoi ky tu bang fputs
    fputs("Danh sach san pham\n", fptr);

    // Ghi du lieu dinh dang bang fprintf
    fprintf(fptr, "Ten SP: %s\n", ten_sp);
    fprintf(fptr, "Gia: %.2f VND\n", gia_sp);
    fprintf(fptr, "So luong: %d\n", so_luong);

    // Ghi mot ky tu bang fputc
    fputc('\n', fptr); 
    fputs("Da luu thong tin san pham.\n", fptr);

    // Dong file
    fclose(fptr);
    
    // Thong bao ra man hinh console
    printf("Da ghi du lieu vao file sanpham.txt thanh cong!\n");

    return 0;
}