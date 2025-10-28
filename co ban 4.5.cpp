#include<stdio.h>
#include<math.h>
int main(){
	float thuephaidong,thunhap,thuesuat;
	printf("muc thu nhap cua ban la: ");
	scanf("%f",&thunhap);
	if(thunhap <= 5000000){
		thuesuat = 5;
		printf("thue suat la: 5""\n");
	} else if(thunhap > 5000000 && thunhap <= 10000000){
		thuesuat = 10;
		printf("thue suat la: 10""\n");
	} else {
		thuesuat = 15;
		printf("thue suat la: 15""\n");
	}
	thuephaidong = thunhap * (thuesuat/100);
	printf("vay thue phai dong cua ban la: %.2f""\n",thuephaidong);
	return 0;
}


