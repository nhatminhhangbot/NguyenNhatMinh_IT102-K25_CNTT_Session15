#include <stdio.h>

int reverseInt(int num) {
    int reversed = 0;
    while(num != 0) {
        int digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }
    return reversed;
}

int main() {
    int number;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);
    int reversed = reverseInt(number);
    printf("So dao nguoc la: %d\n", reversed);
    return 0;
}
