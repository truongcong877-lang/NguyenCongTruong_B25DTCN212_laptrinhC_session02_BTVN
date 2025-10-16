#include<stdio.h>
#include<math.h>
int main(){
int a, b, c;
float A;
printf("Nhap so a:");
scanf("%d",&a);
printf("Nhap so b:");
scanf("%d",&b);
printf("Nhap so c:");
scanf("%d",&c);
if(a+b-c<0){
	printf("Loi: bieu thuc(a+b-c)<0,khong the tinh can bac hai\n");
}else{
	A= pow(a, 3) + 2 * c + sqrt(a + b - c);
	printf("\n=====KET QUA=====\n");
	printf("Gia tri cua bieu thuc A la: %.2f\n",A);
}
}

