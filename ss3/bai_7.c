#include <stdio.h>
int main(){
	float so_nguyen_co_4_chu_so, hang_nghin, hang_tram, hang_chuc, hang_don_vi, tong_cac_chu_so;
	printf("nhap so_nguyen_co_4_chu_so:");
	scanf ("%f",&so_nguyen_co_4_chu_so);
	printf("nhap hang_nghin:");
	scanf ("%f",&hang_nghin);
	printf("nhap  hang_tram:");
	scanf ("%f",& hang_tram);
	printf("nhap hang_chuc:");
	scanf ("%f",&hang_chuc);
	printf("nhap hang_don_vi:");
	scanf ("%f",&hang_don_vi);
	tong_cac_chu_so= hang_nghin + hang_tram + hang_chuc + hang_don_vi;
	printf("tong_cac_chu_so la: %.2f\n",tong_cac_chu_so);
	return 0;
}
