#include <stdio.h>
int main (){
	float ban_kinh, chu_vi, dien_tich;
	const float PI=3.14;
	printf("ban kinh hinh tron :");
	scanf ("%f",&ban_kinh);
	chu_vi= 2 * PI * ban_kinh;
	dien_tich= PI * ban_kinh * ban_kinh;
	printf("chu vi la: %.2f\n",chu_vi);
	printf("dien tich la: %.2f",dien_tich);
	return 0;
}
