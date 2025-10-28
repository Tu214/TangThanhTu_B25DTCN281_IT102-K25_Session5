#include <stdio.h>

int main() {
    int soMetKhoi;
    long tongTien = 0; 
    long giaBac1 = 6000;
    long giaBac2 = 7000;
    long giaBac3 = 8500;
    long giaBac4 = 10000;
	int nguong1 = 10;
    int nguong2 = 20;
    int nguong3 = 30;
    long tienBac1Day = 10 * giaBac1; 
    long tienBac2Day = 10 * giaBac2; 
    long tienBac3Day = 10 * giaBac3; 

    printf("Nhap vao so met khoi (m3) nuoc tieu thu: ");
    scanf("%d", &soMetKhoi);

    if (soMetKhoi < 0) {
        printf("So met khoi khong hop le!\n");
    } else if (soMetKhoi <= nguong1) {
        tongTien = soMetKhoi * giaBac1;
    } else if (soMetKhoi <= nguong2) {
        tongTien = tienBac1Day + (soMetKhoi - nguong1) * giaBac2;
    } else if (soMetKhoi <= nguong3) {
        tongTien = tienBac1Day + tienBac2Day + (soMetKhoi - nguong2) * giaBac3;
    } else {
        tongTien = tienBac1Day + tienBac2Day + tienBac3Day + (soMetKhoi - nguong3) * giaBac4;
    }

    if (soMetKhoi >= 0) {
        printf("So tien phai tra la: %ld VND\n", tongTien);
    }

    return 0;
}
