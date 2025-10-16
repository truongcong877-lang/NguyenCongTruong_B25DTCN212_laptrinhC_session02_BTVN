#include<stdio.h>
int main(){
	int a, b, c, Tong, Hieu, Tich, Thuong;
	printf("Nhap so dau tien:");
	scanf("%d",&a);
	printf("Nhap so thu hai:");
	scanf("%d",&b);
	printf("\n=====KET QUA=====\n");
	printf("Tong: %d\n",a+b);
	printf("Hieu: %d\n",a-b);
	printf("Tich: %d\n",a*b);
	if(a,b!=0)
		printf("Thuong: %2.f\n",(float)a/b);
    else
		printf("Khong the chia cho 0!\n");
	
	return 0;
	
}
