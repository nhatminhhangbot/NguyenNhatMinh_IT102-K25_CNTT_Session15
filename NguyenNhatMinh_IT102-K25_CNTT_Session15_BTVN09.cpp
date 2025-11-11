#include <stdio.h>

void appearTheLeast(int arr[], int size, int *minDisplay, int *leastNumber = 0) {
	*minDisplay = size;
	for(int i = 0; i < size; i++) {
		int count = 0;
		for(int j = 0; j < size; j++) {
			if(arr[i] == arr[j]) {
				count++;
			}
		}
		if(count < *minDisplay) {
			*minDisplay = count;
			*leastNumber = arr[i];
		}
	}
}

int main() {
	int arr[] = {1, 3, 3, 2, 4, 2, 5};
	int size = sizeof(arr) / sizeof(arr[0]);
	int leastNumber, minDisplay;
	appearTheLeast(arr, size, &leastNumber, &minDisplay);
	printf("Phan tu it xuat hien nhat: %d, so lan xuat hien: %d", leastNumber, minDisplay);
	return 0;
}
