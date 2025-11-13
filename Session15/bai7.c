#include <stdio.h>


int binarySearch(int a[], int n, int x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2; 

        if (a[mid] == x) {
            return mid; 
        } else if (a[mid] < x) {
            left = mid + 1; 
        } else {
            right = mid - 1; 
        }
    }

    
    return -1;
}

int main() {
    int n, x;
    int a[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("Nhap %d phan tu (DA DUOC SAP XEP TANG DAN):\n", n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can tim x = ");
    scanf("%d", &x);

    int kq = binarySearch(a, n, x);

    if (kq == -1) {
        printf("Khong tim thay %d trong mang.\n", x);
    } else {
        printf("Tim thay %d tai vi tri chi so %d.\n", x, kq);
    }

    return 0;
}

