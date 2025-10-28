#include<stdio.h>
#include<math.h>
int main(){
	int dotuoi,phantramgiaphaitra;
	long giave;
	printf("do tuoi cua ban la: ");
	scanf("%d",&dotuoi);
	if(dotuoi < 6){
		phantramgiaphaitra = 0;
		printf("ban duoc mien phi""\n");
	} else if(dotuoi >= 6 && dotuoi < 18){
		phantramgiaphaitra = 50;
		printf("ban duoc giam 0.5 gia ve""\n");
	} else if(dotuoi >= 19 && dotuoi <= 60){
		phantramgiaphaitra = 100;
		printf("ban khong duoc giam gia gia ve""\n");
	} else {
		phantramgiaphaitra = 70;
		printf("ban duoc giam 0.7 gia ve""\n");
	}
	giave = 20000 - (20000 * phantramgiaphaitra / 100);
	printf("gia ve cua ban la: %ld""\n",giave);
	return 0;
}


