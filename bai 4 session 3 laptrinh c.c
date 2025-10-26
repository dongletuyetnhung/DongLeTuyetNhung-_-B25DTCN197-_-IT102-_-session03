#include<stdio.h>
int main(){
	float toan,van,anh;
	printf("Moi ban nhap diem toan\n");
	scanf("%f",&toan);
	printf("Moi ban nhap diem van\n");
	scanf("%f",&van);
	printf("Moi ban nhap diem anh\n");
	scanf("%f",&anh);
	float tong= anh+toan+van;
	float diem_tb=(anh+toan+van)/3;
	printf("Tong diem la%.2f\n",tong);
	printf("Diem trung binh la%.2f",diem_tb);
	return 0;
}
