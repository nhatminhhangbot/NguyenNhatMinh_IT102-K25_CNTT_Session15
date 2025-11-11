#include <stdio.h>

int sumDigits(int number) {
    int sum = 0;
    if(number < 0) {
        number = -number;
    }
    while (number > 0) {
        sum += number % 10; 
        number /= 10;       
    }
    return sum;
}
int main() {
    int number;
    printf("Nhap so nguyen: ");
    scanf("%d", &number);
    printf("Tong cac chu so = %d\n", sumDigits(number));
    return 0;
}
