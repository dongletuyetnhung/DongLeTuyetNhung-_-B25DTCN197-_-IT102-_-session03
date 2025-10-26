#include<stdio.h>
int main(){
	float Celsius,Fahrenheit;
	printf("Moi ban nhap do C");
	scanf("%.2f",Celsius);
	Fahrenheit = Celsius * 9/5 + 32;
	printf("Nhiet do F %.2f",Fahrenheit);
	return 0;
}
