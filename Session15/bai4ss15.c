#include <stdio.h>

int tongMang(int a[], int n) {
    int sum = 0;

   
    for (int i = 0; i < n; i++) {
        sum += a[i]; 
    }

    return sum;
}

int main() {
    int n;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int a[100]; 

  
    printf("Nhap %d phan tu:\n", n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int kq = tongMang(a, n);

    printf("Tong tat ca cac phan tu trong mang = %d\n", kq);

    return 0;
}

