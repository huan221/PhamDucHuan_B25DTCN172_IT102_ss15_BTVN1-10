#include <stdio.h>


int daoNguoc(int n) {
    int rev = 0;
    int sign = 1;

  
    if (n < 0) {
        sign = -1;
        n = -n;  
    }

  
    if (n == 0) {
        return 0;
    }

   
    while (n != 0) {
        int digit = n % 10;     
        rev = rev * 10 + digit;  
        n /= 10;                 
    }

    return rev * sign; 
}

int main() {
    int x;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &x);

    int kq = daoNguoc(x);
    printf("So dao nguoc cua %d la: %d\n", x, kq);

    return 0;
}

