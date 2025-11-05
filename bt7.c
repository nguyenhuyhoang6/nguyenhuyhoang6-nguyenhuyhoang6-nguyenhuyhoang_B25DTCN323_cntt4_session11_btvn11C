#include <stdio.h>

int main() {
    int n;
    printf("Nhap so thang: ");
    scanf("%d", &n);

    int arr[n];
    int i;  // ?? Khai báo i ? ngoài

    printf("Nhap gia co phieu tung thang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int gia_mua = arr[0];
    int lo_it_nhat = 0;
    int co_lo = 0;

    for (i = 1; i < n; i++) {
        int chenhlech = arr[i] - gia_mua;
        if (chenhlech < 0) {
            if (co_lo == 0 || chenhlech > lo_it_nhat) {
                lo_it_nhat = chenhlech;
                co_lo = 1;
            }
        }
    }

    if (co_lo) {
        printf("So lo thap nhat khi ban la: %d\n", -lo_it_nhat);
    } else {
        printf("Khong bi lo o thang nao, co the ban co lai.\n");
    }

    return 0;
}

