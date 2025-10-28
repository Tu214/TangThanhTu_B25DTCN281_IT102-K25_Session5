#include<stdio.h>


int main(){
	
	float a, b;
	char op;
	
	printf("a =");
	scanf("%f", &a);
	printf("b =");
	scanf("%f", &b);
	getchar();
	printf("nhap toan tu (+, -, *, /):");
	scanf("%c", &op);
	
	switch(op){
		
		case'+':
		printf("ket qua: %.2f + %.2f = %.2f\n", a, b, a + b);
		break;
		
	    case'-':
		printf("ket qua: %.2f - %.2f = %.2f\n", a, b, a - b);
		break;
		
		case'*':
		printf("ket qua: %.2f * %.2f = %.2f\n", a, b, a * b);
		break;
		
		case'/':
		if(b==0){
			printf("loi khong the chia cho 0");
		}else{
			printf("ket qua: %.2f / %.2f = %.2f\n", a, b, a / b);
		}
		break;
		
		default:
			printf("loi toan tu khong hop le");
		break;
	}
	return 0;
	
}
