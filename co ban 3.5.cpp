#include<stdio.h>
#include<math.h>
int main(){
	float diem;
	printf("nhap diem cua ban: ");
	scanf("%f",&diem);
	if(diem < 5){
		printf("hoc luc yeu");
	} else if(diem >= 5 && diem < 6.5){
		printf("hoc luc trung binh");
	} else if(diem >= 6.5 && diem < 8){
		printf("hoc luc kha");
	} else {
		printf("hoc luc gioi");
	}
	return 0;
}


