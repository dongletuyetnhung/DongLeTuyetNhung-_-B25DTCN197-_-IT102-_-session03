#include<stdio.h>
#include<math.h>
int main(){
	int r;
	const float PI =3.14;
	printf("Moi ban nhap ban kinh:");
	scanf("%d",&r);
	float chu_vi = r*2*PI;
	float dien_tich = PI *pow(r,2);
	printf("Chu vi hinh tron la:%.2f\n",chu_vi);
	printf("Dien tich hinh tron la:%.2f",dien_tich);
	return 0;
}

