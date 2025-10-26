#include <stdio.h>
#include <math.h>

int main() {
	float S, a, b;
	printf("nhap so_nguyen_duong_a:");
	scanf ("%f",&a);
	printf("nhap so_nguyen_duong_b:");
	scanf ("%f",&b);
	S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(pow(a, 2) + pow(b, 2)));
	printf("Gia tri cua bieu thuc S la: %.2f\n",S);
	
	return 0;
}
