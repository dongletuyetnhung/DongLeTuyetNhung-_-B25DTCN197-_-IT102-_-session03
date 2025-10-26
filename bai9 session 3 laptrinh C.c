#include<stdio.h>
int main(){
	 unsigned int n;
	 printf("Moi ban nhap vao so nguyen duong n \n");
	 scanf("%u",&n);
	 float A =1.0/((n-1.0)*n) + 1.0/((n+1.0)*n) + 1.0/((n+1.0)*(n+2.0));
	 printf("Gia tri bieu thuc A la %f",A);
	 return 0;
	 
}
