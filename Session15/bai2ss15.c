#include <stdio.h>
#include <stdlib.h> 


int tongChuSo(int n) {
    int sum = 0;

   
    n = abs(n);


    if (n == 0) {
        return 0;
    }


    while (n != 0) {
        int digit = n % 10; 
        sum += digit;       
        n /= 10;            
    }

    return sum;
}

int main() {
    int x;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &x);

    int kq = tongChuSo(x);
    printf("Tong cac chu so cua %d la: %d\n", x, kq);

    return 0;
}


