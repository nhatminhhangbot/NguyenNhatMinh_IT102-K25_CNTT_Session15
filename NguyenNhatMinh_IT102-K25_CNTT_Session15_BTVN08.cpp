#include <stdio.h>

void deleteAt(int arr[], int *size, int indexDelete) {
	for(int i = indexDelete; i < *size - 1; i++) {
		arr[i] = arr[i + 1];
	}
	(*size)--;
}
int removeDuplicates(int arr[], int size) {
	for(int i = 0; i < size; i++) {
		for(int j = i + 1; j < size; j++) {
			if(arr[i] == arr[j]) {
				deleteAt(arr, &size, j);
				j--;
			}
		}
	}
	return size;
}

int main() {
	int arr[] = {1, 2, 3, 2, 4, 5, 1, 6};
	int size = sizeof(arr) / sizeof(arr[0]);
	size = removeDuplicates(arr, size);
	printf("Mang sau khi loai bo trung lap: \n");
	for(int i = 0; i < size; i++) {
		printf("%d\t", arr[i]);
	}
	printf("\nHam se tra ve kich thuoc mang moi la: %d", size);
	return 0;
}
