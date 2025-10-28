#include<stdio.h>
#include<math.h>
#define a songaycongtrongthang
#define b hesoluong
#define c luong
#define d phucap
#define e chucvu
#define f thuong
int main(){
	int a,e;
	float b,c,d,f;
	printf("nhap he so luong cua ban: ");
	scanf("%f",&b);
	printf("nhap so ngay cong trong thang cua ban: ");
	scanf("%d",&a);
	printf("nhap chuc vu cua ban (1: nhan vien,2: to truong,3: quan ly): ");
	scanf("%d",&e);
	switch(e){
		case 1:
			d = 500000;
			printf("phu cap cua ban la 500000VND\n");
			break;
	    case 2:
	    	d = 1000000;
	    	printf("phu cap cua ban la 1000000VND\n");
	    	break;
	    case 3:
	    	d = 2000000;
	    	printf("phu cap cua ban la 2000000VND\n");
	    	break;
	    default:
	    	printf("loi dinh dang\n");
	}
	if(a > 26){
	    	f = (a - 26) * 200000;
	    	printf("thuong cua ban thang nay la: %.2f\n",f);
		} else {
			printf("ban khong co thuong trong thang nay\n");
		}
		c = a * 160000 * b + d +f;
		printf("luong cua ban la: %.2f vnd\n",c);
		return 0;
}


