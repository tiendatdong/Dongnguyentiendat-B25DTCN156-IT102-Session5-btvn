#include<stdio.h>
#include<math.h>
int main(){
	float a,b,ketqua;
	char toantu;
	printf("nhap so a: ");
	scanf("%f",&a);
	printf("nhap so b: ");
	scanf("%f",&b);
	printf("nhap vao mot toan tu(+,-,*,/): ");
	scanf(" %c",&toantu);
	switch(toantu){
		case '+':
		ketqua = a + b;
		printf("tong = %.3f + %.3f = %.3f""\n",a,b,ketqua);
		break;
		case '-':
		ketqua = a - b;
		printf("hieu = %.3f - %.3f = %.3f""\n",a,b,ketqua);
		break;
		case '*':
		ketqua = a * b;
		printf("tich = %.3f * %.3f = %.3f""\n",a,b,ketqua);
		break;
		case '/':
		if(b == 0){
			printf("loi: khong the chia cho 0.");
		} else {
			ketqua = a / b;
			printf("thuong = %.3f / %.3f = %.3f""\n",a,b,ketqua);
		}
		break;
		default:
			printf("toan tu khong hop le");
		break;
	}
	return 0;
}


