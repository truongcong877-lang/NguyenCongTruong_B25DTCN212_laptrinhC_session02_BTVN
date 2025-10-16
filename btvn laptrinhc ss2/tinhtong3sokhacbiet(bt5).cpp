#include<stdio.h>
int main(){
	int a, b;
	float c;
	float tongthuc;
	int tongnguyen;
	printf("Nhap so nguyen thu nhat:");
	scanf("%d",&a);
	printf("Nhap so nguyen thu hai:");
	scanf("%d",&b);
	printf("Nhap so thuc:");
	scanf("%f",&c);
	tongthuc=a+b+c;
	tongnguyen=a+b+c;
	printf("\n=====KET QUA=====\n");
	printf("Gia tri a:%d\n",a);
	printf("Gia tri b:%d\n",b);
	printf("Gia tri c:%.1f\n",c);
	printf("Tong so thuc (float)=%.2f\n",tongthuc);
	printf("Tong so nguyen (int)=%d\n",tongnguyen);
	return 0;
}
