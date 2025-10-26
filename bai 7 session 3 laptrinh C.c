#include<stdio.h>
int main(){
	int n,a,b,c,d;
	printf("Moi ban nhap n =");
	scanf("%d", &n );
	a= n%10;
	b= (n/10)%10;
	c=(n/100)%10;
	d=(n/1000)%10;
	int tong= a+b+c+d;
	printf("Tong cac chu so la %d ",tong);
	return 0;
	
}
