#include<stdio.h>
#include<math.h>
int main(){
	char kitu;
	printf("nhap vao mot ki tu: ");
	scanf(" %c",&kitu);
	if(kitu >= 'a' && kitu <= 'z'){
		printf("chu hoa tuong ung la: %c\n", kitu - 32);
	} else if(kitu >= 'A' && kitu <= 'Z'){
		printf("chu thuong tuong ung la: %c\n", kitu + 32);
	} else {
		printf("ki tu khong hop le\n");
	}
	return 0;
}



