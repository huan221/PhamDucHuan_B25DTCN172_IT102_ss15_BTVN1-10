#include <stdio.h>


void timPhanTuXuatHienNhieuNhat(int a[], int n, int *phanTu, int *soLan) {
    int maxCount = 0;  
    int most = a[0];    

    for (int i = 0; i < n; i++) {
        int count = 0; 

  
        for (int j = 0; j < n; j++) {
            if (a[j] == a[i]) {
                count++;
            }
        }

    
        if (count > maxCount) {
            maxCount = count;
            most = a[i];
        }
    }

   
    *phanTu = most;
    *soLan = maxCount;
}

int main() {
    int n;
    int a[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("Nhap %d phan tu:\n", n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int giaTriMax, soLanMax;

    timPhanTuXuatHienNhieuNhat(a, n, &giaTriMax, &soLanMax);

    printf("Phan tu xuat hien nhieu nhat la: %d\n", giaTriMax);
    printf("So lan xuat hien: %d\n", soLanMax);

    return 0;
}

