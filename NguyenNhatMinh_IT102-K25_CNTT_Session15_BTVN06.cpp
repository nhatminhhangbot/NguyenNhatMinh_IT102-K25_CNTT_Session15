#include <stdio.h>

void bubbleSort(int arr[], int number) {
    int i, j, temp;
    for(i = 0; i < number - 1; i++) {
        for(j = 0; j < number - 1 - i; j++) {
            if(arr[j] > arr[j + 1]) {
            	temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
void printArray(int arr[], int number) {
    int i;
    for(i = 0; i < number; i++) {
    	printf("%d ", arr[i]);
	}
    printf("\n");
}
int main() {
    int arr[] = {5, 1, 4, 2, 8};
    int number = sizeof(arr) / sizeof(arr[0]);
    printf("Mang ban dau: ");
    printArray(arr, number);
    bubbleSort(arr, number);
    printf("Mang sau khi sap xep la: ");
    printArray(arr, number);
    return 0;
}
