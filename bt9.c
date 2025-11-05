#include <stdio.h>

int main() {
    int arr[] = {1, 3, 5, 3, 7, 1, 9, 5, 11, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int newArr[100];
    int newSize = 0;
    int i, j;
    int isDuplicate;

    // Lo?i b? trùng l?p
    for (i = 0; i < n; i++) {
        isDuplicate = 0;
        for (j = 0; j < newSize; j++) {
            if (arr[i] == newArr[j]) {
                isDuplicate = 1;
                break;
            }
        }
        if (!isDuplicate) {
            newArr[newSize] = arr[i];
            newSize++;
        }
    }

    // In ra m?ng sau khi lo?i b? trùng l?p
    printf("Mang sau khi loai bo trung lap: ");
    for (i = 0; i < newSize; i++) {
        printf("%d ", newArr[i]);
    }

    return 0;
}

