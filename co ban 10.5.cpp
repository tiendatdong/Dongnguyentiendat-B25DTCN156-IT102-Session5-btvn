#include<stdio.h>
#include<math.h>
#define b loaihotieudung
#define c sokwh
#define e tiendien
#define f tienbacthang
#define g phuphi
#define h bactieuthu
int main(){
	int b;
	float c,e,f,g,h;
	printf("loai ho tieu dung la(1: ho gia dinh,2: ho kinh doanh,3: ho san xuat): ");
	scanf("%d",&b);
	printf("so kwh tieu thu trong thang: ");
	scanf("%f",&c);
	if(c > 0 && c <= 50){
		printf("day la bac tieu thu 1\n");
		printf("don gia la 1500vnd/kwh\n");
		f = c * 1500;
		printf("so tien bac thang la: %.2f\n",f);
	} else if(c > 50 && c <= 100){
		printf("day la bac tieu thu 2\n");
		printf("don gia la 2000vnd/kwh\n");
		f = (c - 50) * 2000 + 50 * 1500;
		printf("so tien bac thang la: %.2f\n",f);
	} else if(c >= 101 && c <= 200){
		printf("day la bac tieu thu 3\n");
		printf("don gia la 2500vnd/kwh\n");
		f = (c - 100) * 2500 + 50 * 2000 + 50 * 1500;
		printf("so tien bac thang la: %.2f\n",f);
	} else {
		printf("day la bac tieu thu 4\n");
		printf("don gia la 3000vnd/kwh\n");
		f = (c - 200) * 3000 + 50 * 2500 + 50 * 2000 + 50 * 1500;
		printf("so tien bac thang la: %.2f\n",f);
	}
		switch(b){
		case 1:
			g = 0.05 * f;
			printf("tien phu phi la: %.2f\n",g);
			break;
		case 2:
			g = 0.1 * f;
			printf("tien phu phi la: %.2f\n",g);
			break;
		case 3:
			g = 0.08 * f;
			printf("tien phu phi la: %.2f\n",g);
			break;
		default:
			printf("loi dinh dang");
			break;
	}
	e = f + g;
	printf("tien dien phai tra la: %.2f\n",e);
	return 0;
}


