#include<stdio.h>
int main(){
	int number = 12345;
	int n, tong= 0,digit;
	n=number;
	printf("Cac chu so cua %d la :",number);
	while (n>0){
		digit=n%10;
		tong += digit;
		n=n/10;
	}
	printf("\nTong cac chu so =%d\n",tong);
	return 0;
}
