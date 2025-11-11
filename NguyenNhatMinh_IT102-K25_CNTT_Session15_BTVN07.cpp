#include <stdio.h>

int binarySearch(int arr[], int number, int x) {
    int left = 0;
    int right = number - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if(arr[mid] == x) {
        	return mid; 
		} else if (arr[mid] < x) {
			left = mid + 1; 
		} else {
			right = mid - 1; 
		} 
    }
    return -1; 
}
int main() {
    int arr[] = {1, 3, 5, 7, 9, 11};
    int number = sizeof(arr) / sizeof(arr[0]);
    int x = 7;
    int result = binarySearch(arr, number, x);
    if(result != -1) {
    	printf("Tim thay phan tu %d tai vi tri %d\n", x, result);
	} else {
		printf("Khong tim thay %d trong mang\n", x);
	}
    return 0;
}
