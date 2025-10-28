#include<stdio.h>
#include<math.h>
#define a sobac
#define b sometkhoi
#define c dongia
#define d tongtien
int main(){
	int a;
	float b,c,d;
	printf("nhap so met khoi: ");
	scanf("%f",&b);
	if(b > 0 && b <= 10){
		printf("so bac la 1\n");
		printf("don gia la 6000VND/metkhoi\n");
		d = b * 6000;
		printf("tong tien la: %.2f\n",d);
	} else if(b >= 11 && b <= 20){
		printf("so bac la 2\n");
		printf("don gia la 7000VND/metkhoi\n");
		d = (b - 10) * 7000 + 10 * 6000;
		printf("tong tien la: %.2f\n",d);
	} else if(b >= 21 && b <=30){
		printf("so bac la 3\n");
		printf("don gia la 8500VND/metkhoi\n");
		d = (b - 10 - 10) * 8500 + 10 * 7000 + 10 * 6000;
		printf("tong tien la: %.2f\n",d);
	} else {
		printf("so bac la 4\n");
		printf("don gia la 10000VND/metkhoi\n");
		d = (b - 10 - 10 - 10) * 10000 + 10 * 8500 + 10 * 7000 + 10 * 6000;
		printf("tong tien la: %.2f\n",d);
	}
	return 0;
}


