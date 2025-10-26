#include<stdio.h>
#include<math.h>
int main(){
	unsigned int a,b;
	printf("Moi ban nhap a \n");
	scanf("%u",&a);
	printf("Moi ban nhap b \n");
	scanf("%u",&b);
	float S= sqrt(a+sqrt(b+1.0))+sqrt(b+sqrt(pow(b,2)+pow(a,2)));
	printf("Ket qua bieu thuc la %.2f",S);
	return 0;
}
