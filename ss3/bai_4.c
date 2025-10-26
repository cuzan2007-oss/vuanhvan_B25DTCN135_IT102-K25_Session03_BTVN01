#include <stdio.h>
int main(){
	float diem_toan,diem_van,diem_anh,tong_diem,diem_trung_binh;
	printf("nhap diem toan:");
	scanf ("%f",&diem_toan);
	printf("nhap diem van:");
	scanf ("%f",&diem_van);
	printf("nhap diem anh:");
	scanf ("%f",&diem_anh);
	tong_diem= diem_toan + diem_van + diem_anh;
	diem_trung_binh= (diem_toan + diem_van + diem_anh)/3;
	printf("tong diem la: %.2f\n",tong_diem);
	printf("diem trung binh la: %.2f",diem_trung_binh);
	return 0;
}
