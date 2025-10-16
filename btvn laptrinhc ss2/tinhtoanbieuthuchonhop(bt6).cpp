#include<stdio.h>
int main(){
	int a, b, c, d, A;
	printf("Nhap so thu nhat:");
	scanf("%d",&a);
	printf("Nhap so thu hai:");
	scanf("%d",&b);
	printf("Nhap so thu ba:");
	scanf("%d",&c);
	printf("Nhap so thu tu:");
	scanf("%d",&d);
	A=a*b-2*c+3*(a-d);
	printf("\n=====KET QUA=====\n");
	printf("Gia tri cua bieu thuc:%d\n",A);
	return 0;
}
