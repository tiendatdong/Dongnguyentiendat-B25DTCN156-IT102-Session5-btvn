#include<stdio.h>
#include<math.h>
int main(){
	float a,b,x;
	printf("nhap he so a: ");
	scanf("%f",&a);
	printf("nhap he so b: ");
	scanf("%f",&b);
	if(a == 0 && b == 0){
		printf("phuong trinh co vo so nghiem");
	} else if(a == 0 && b != 0 || a != 0 && b == 0){
		printf("phuong trinh vo nghiem");
	} else {
		x = -b / a;
		printf("phuong trinh co nghiem duy nhat: %.3f",x);
	}
	return 0;
}



