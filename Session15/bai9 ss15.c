#include <stdio.h>


int timPhanTuXuatHienItNhat(int arr[], int size) {
    if (size <= 0) {
       
        return 0;
    }

    int minCount = size + 1; 
    int least = arr[0];      

    
    for (int i = 0; i < size; i++) {
        int count = 0;

       
        for (int j = 0; j < size; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        
      
        if (count < minCount) {
            minCount = count;
            least = arr[i];
        }
    }

    return least;
}

int main() {
    int arr[] = {4, 1, 2, 2, 3, 1, 4, 5, 3};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Mang ban dau: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    int kq = timPhanTuXuatHienItNhat(arr, size);

    printf("\nPhan tu xuat hien it nhat trong mang la: %d\n", kq);

    return 0;
}

