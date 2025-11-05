#include <stdio.h>

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu!\n");
        return 0;
    }

    int arr[100];
    int i;

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int max1 = arr[0];
    int max2 = -2147483648;
    int co_max2 = 0;

    for (i = 1; i < n; i++) {
        if (arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
            co_max2 = 1;
        } else if (arr[i] < max1 && arr[i] > max2) {
            max2 = arr[i];
            co_max2 = 1;
        }
    }

    if (co_max2 == 0)
        printf("Khong co phan tu lon thu hai trong mang.\n");
    else {
        printf("Phan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    }

    return 0;
}

