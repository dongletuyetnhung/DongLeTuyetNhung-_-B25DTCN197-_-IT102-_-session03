#include<stdio.h>
int main(){
	int n,a,b,c,d,n1;
	printf("Moi ban nhap n =");
	scanf("%d", &n );
	a= n%10;
	b= (n/10)%10;
	c=(n/100)%10;
	d=(n/1000)%10;
	n1=a*1000+b*100+c*10+d;
	printf("So nghich dao cua n la %d",n1);
	return 0;
}
