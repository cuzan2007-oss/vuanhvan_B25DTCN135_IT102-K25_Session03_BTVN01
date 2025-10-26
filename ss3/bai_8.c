#include <stdio.h>
int main (){
	  int number, reversed = 0;
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &number);
    if (number < 1000 || number > 9999) {
        printf("Vui long nhap so co 4 chu so!\n");
        return 1;
    }

  
  
    int temp = number;
    while (temp != 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    printf("So nghich dao la: %d\n", reversed);

    return 0;
}
