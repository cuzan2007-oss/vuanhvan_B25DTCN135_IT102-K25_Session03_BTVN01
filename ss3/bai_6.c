#include <stdio.h>
int main (){
	float canh_day, chieu_cao, dien_tich;
	printf("nhap canh_day:");
	scanf ("%f",&canh_day);
	printf("nhap chieu_cao:");
	scanf ("%f",&chieu_cao);
	dien_tich= canh_day * chieu_cao / 2;
	printf("dien_tich la: %.2f\n",dien_tich);
	return 0;
}
