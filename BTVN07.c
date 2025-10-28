#include<stdio.h>

int main(){
	
	char kiTu;
    
    printf("nhap ki tu:");
    scanf("%c", &kiTu);
    
    if(kiTu >= 'a' && kiTu <= 'z'){
    	char chuHoa = kiTu - 32;
    	printf("chu hoa tuong ung:%c\n", chuHoa);
	}else if(kiTu >= 'A' && kiTu <= 'Z'){
		char chuThuong = kiTu + 32;
		printf("chu thuong tuong ung:%c\n", chuThuong);
	}else{
		printf("khong phai la chu cai");
	}
	return 0;
}
