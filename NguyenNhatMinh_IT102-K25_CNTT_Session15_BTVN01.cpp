#include <stdio.h>
#include <stdlib.h>

int sub(int number1, int number2) {
    return abs(number1 - number2);
}
int mul(int number1, int number2) {
    return number1 * number2;
}
int main() {
    int number1, number2;
    printf("Nhap so thu nhat: ");
    scanf("%d", &number1);
    printf("Nhap so thu hai: ");
    scanf("%d", &number2);
    printf("Chenh lech giua hai so: %d\n", sub(number1, number2));
    printf("Tich cua hai so: %d\n", mul(number1, number2));
    return 0;
}
