#include<stdio.h>
#include<math.h>
int main(){
int a, b, c;
float S;
printf("Nhap so a:");
scanf("%d",&a);
printf("Nhap so b:");
scanf("%d",&b);
printf("Nhap so c:");
scanf("%d",&c);
if(c == 0){
	printf("Loi: mau so khong duoc bang 0\n");
}else if(c + 1 == 0){
	printf("Loi: c + 1 khong duoc bang 0\n");
}else{
	S = (sqrt(pow(a, 2) + pow(b, 2))/(c + 1))+((float)a * b / c)- sqrt(fabs(a - b)+ pow(c, 2));
	printf("\n=====KET QUA=====\n");
	printf("Gia tri cua bieu thuc S la: %.2f\n",S);
}
}

