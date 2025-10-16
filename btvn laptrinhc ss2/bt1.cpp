#include <stdio.h>

int main(){
	//short: so nguyen nho, chiem 2 bytes
	short a =10;
	
	// int: kieu so nguyen, do dai trung binh, thuong chiem 4 bytes
    int b = 1000;

    // long: kieu so nguyen co do dai lon hon int, thuong chiem 4 hoac 8 bytes tuy he thong
    long c = 100000L;

    // long long: kieu so nguyen co do dai lon nhat, it nhat 8 bytes
    long long d = 10000000000LL;

    // unsigned short: kieu so nguyen khong dau, nho, chiem 2 bytes, chi luu gia tri duong
    unsigned short e = 500;

    // unsigned int: kieu so nguyen khong dau, do dai trung binh, chi luu gia tri duong
    unsigned int f = 100000U;

    // unsigned long: kieu so nguyen khong dau, do dai lon hon unsigned int, chi luu gia tri duong
    unsigned long g = 1000000000UL;

    // unsigned long long: kieu so nguyen khong dau co do dai lon nhat, chi luu gia tri duong
    unsigned long long h = 100000000000ULL;

    // char: kieu ky tu, thuong dung luu mot ky tu hoac so nguyen nho (1 byte)
    char i = 'A';

}
