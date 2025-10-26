#include <stdio.h>
int main(){
	float celsius;
	printf ("nhap nhiet do:");
	scanf ("%f",&celsius);
	float Fahrenheit=(celsius * 9/5 + 32);
	printf ("%.2f",Fahrenheit);
	return 0;

}
