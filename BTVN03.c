#include <stdio.h>

int main() {
    float diemTB; 

    printf("Nhap vao diem trung binh (tu 0 den 10): ");
    scanf("%f", &diemTB);

    if (diemTB < 0 || diemTB > 10) {
        printf("Gia tri khong hop le. Vui long nhap diem trong khoang [0, 10].\n");
    } else {
        if (diemTB >= 8) {
            printf("Hoc luc gioi\n");
        } else if (diemTB >= 6.5) {
            printf("Hoc luc kha\n");
        } else if (diemTB >= 5) {
            printf("Hoc luc trung binh\n");
        } else {
            printf("Hoc luc yeu\n");
        }
    }

    return 0; 
}
