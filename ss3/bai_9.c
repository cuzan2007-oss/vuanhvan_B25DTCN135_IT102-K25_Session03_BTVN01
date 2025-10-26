#include <stdio.h>

int main() {
	int n; 
	double A;
	printf("Nhap so nguyen duong n > 1: ");
	scanf("%d", &n);
	    A = 1.0 / ((n - 1) * n) 
	  + 1.0 / (n * (n + 1)) 
	  + 1.0 / ((n + 1) * (n + 2));
	printf("Gia tri cua bieu thuc A la: %.5lf\n", A);
	
	return 0;
}
