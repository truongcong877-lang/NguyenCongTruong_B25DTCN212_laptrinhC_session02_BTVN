#include<stdio.h>
int main(){
	float dai,rong;
	printf("Nhap chieu dai:");
	scanf("%f",&dai);
	printf("Nhap chieu rong:");
	scanf("%f",&rong);
	float chuvi=(dai+rong)*2;
	float dientich= dai*rong;
	printf("\n=====KET QUA=====\n");
	printf("chu vi: %2.f\n",chuvi);
	printf("dien tich: %2.f\n",dientich);
	return 0;
}
