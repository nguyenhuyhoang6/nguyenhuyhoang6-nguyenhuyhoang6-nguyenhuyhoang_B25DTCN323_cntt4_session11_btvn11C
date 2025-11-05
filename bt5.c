#include <stdio.h>
#include <string.h>

int main() {
    char arr[5][50] = {"apple", "banana", "orange", "grape", "mango"};
    char input[50];
    int found = 0;
    int i; // <-- Khai bao i o day

    printf("Nhap chuoi can tim: ");
    scanf("%s", input);

    for (i = 0; i < 5; i++) { // khong khai bao i trong for nua
        if (strcmp(arr[i], input) == 0) {
            printf("Chuoi duoc tim thay tai vi tri %d\n", i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay chuoi trong mang.\n");
    }

    return 0;
}

