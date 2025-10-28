#include <stdio.h>

int main() {
    float soDien;
    int loaiHo;
    float tienBacThang = 0;
    float phuPhi = 0;
    float tongTienDien = 0;

    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%f", &soDien);

    printf("Nhap loai ho tieu dung (1: Ho gia dinh, 2: Ho kinh doanh, 3: Ho san xuat): ");
    scanf("%d", &loaiHo);


    if (soDien > 200) {
        tienBacThang += (soDien - 200) * 3000;
        soDien = 200;
    }
    
    if (soDien > 100) {
        tienBacThang += (soDien - 100) * 2500;
        soDien = 100;
    }
    
    if (dienConLai > 50) {
        tienBacThang += (soDien - 50) * 2000;
        soDien = 50;
    }
    
    if (dienConLai > 0) {
        tienBacThang += soDien * 1500;
    }

    switch (loaiHo) {
        case 1:
            phuPhi = tienBacThang * 0.05;
            break;
        case 2:
            phuPhi = tienBacThang * 0.10;
            break;
        case 3:
            phuPhi = tienBacThang * 0.08;
            break;
        default:
            printf("Loai ho khong hop le. Phu phi se duoc tinh la 0.\n");
            phuPhi = 0;
            break;
    }

    tongTienDien = tienBacThang + phuPhi;

    printf("Tien dien bac thang: %.0f VND\n", tienBacThang);
    printf("Phu phi:             %.0f VND\n", phuPhi);
    printf("TONG TIEN DIEN:      %.0f VND\n", tongTienDien);

    return 0;
}
