#include <stdio.h>

int sumArray(int arr[], int number) {
    int sum = 0;
    for(int i = 0; i < number; i++) {
        sum += arr[i];
    }
    return sum;
}
int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int number = sizeof(arr) / sizeof(arr[0]);
    printf("Tong cac phan tu trong mang = %d", sumArray(arr, number));
    return 0;
}
