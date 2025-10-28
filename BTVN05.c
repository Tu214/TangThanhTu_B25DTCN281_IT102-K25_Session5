#include <stdio.h>

int main() {
    int giaVeCoBan= 20000;
    int tuoi;
    int soTienVe;

    printf("Nhap vao tuoi cua hanh khach: ");
    scanf("%d", &tuoi);

    if (tuoi < 0 || tuoi > 120) {
        printf("Tuoi khong hop le\n");
    } else {
        if (tuoi < 6) {
            soTienVe = 0;
        } else if (tuoi <= 18) {
            soTienVe = giaVeCoBan * 50 / 100;
        } else if (tuoi <= 60) {
            soTienVe = giaVeCoBan ;
        } else {
            soTienVe = giaVeCoBan  * 70 / 100;
        }

        printf("So tien ve : %d VND\n", soTienVe);
    }

    return 0;
}
