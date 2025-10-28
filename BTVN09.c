#include <stdio.h>

int main() {
    float heSoLuong;
    int ngayCong;
    int chucVu;
    float phuCap = 0;
    float thuong = 0;
    double luong;

    printf("Nhap he so luong: ");
    scanf("%f", &heSoLuong);

    printf("Nhap so ngay cong: ");
    scanf("%d", &ngayCong);

    printf("Chon chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chucVu);

    switch (chucVu) {
        case 1:
            phuCap = 500000;
            break;
        case 2:
            phuCap = 1000000;
            break;
        case 3:
            phuCap = 2000000;
            break;
        default:
            printf("Chuc vu ban nhap khong hop le. Phu cap se duoc tinh la 0.\n");
            phuCap = 0;
            break;
    }

    if (ngayCong > 26) {
        thuong = (ngayCong - 26) * 200000;
    } else {
        thuong = 0;
    }

    luong = (double)ngayCong * 160000 * heSoLuong + phuCap + thuong;

    printf("Phu cap:    %.0f VND\n", phuCap);
    printf("Thuong:     %.0f VND\n", thuong);
    printf("TONG LUONG: %.0f VND\n", luong); 

    return 0;
}
