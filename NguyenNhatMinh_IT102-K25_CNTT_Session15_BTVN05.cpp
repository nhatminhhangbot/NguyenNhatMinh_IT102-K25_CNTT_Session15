#include <stdio.h>

void findMost(int arr[], int number, int *element, int *numOfTimes) {
    int maxCount = 0;

    for(int i = 0; i < number; i++) {
        int count = 1;
        for(int j = i + 1; j < number; j++) {
            if(arr[j] == arr[i]) {
                count++;
            }
        }

        if(count > maxCount) {
            maxCount = count;
            *element = arr[i];
        }
    }
    *numOfTimes = maxCount;
}
int main() {
    int arr[] = {2, 3, 5, 2, 3, 2, 4, 3, 3, 3};
    int number = sizeof(arr) / sizeof(arr[0]);
    int element, numOfTimes;
    findMost(arr, number, &element, &numOfTimes);
    printf("Phan tu xuat hien nhieu nhat trong mang la: %d\n", element);
    printf("So lan xuat hien: %d\n", numOfTimes);
    return 0;
}
