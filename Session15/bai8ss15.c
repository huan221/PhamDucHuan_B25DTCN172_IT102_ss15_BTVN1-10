 #include <stdio.h>


int removeDuplicates(int arr[], int size) {
    if (size <= 1) {
        return size; 
    }

    int newSize = 0; 

   
    for (int i = 0; i < size; i++) {
        int isDuplicate = 0; 

      
        for (int j = 0; j < newSize; j++) {
            if (arr[i] == arr[j]) {
                isDuplicate = 1; 
                break;
            }
        }

        
        if (!isDuplicate) {
            arr[newSize] = arr[i];
            newSize++;
        }
    }

   
    return newSize;
}

int main() {
    int arr[] = {1, 2, 3, 2, 4, 1, 5, 3};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Mang ban dau: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    int newSize = removeDuplicates(arr, size);

    printf("\nMang sau khi loai bo phan tu trung lap: ");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nKich thuoc moi: %d\n", newSize);

    return 0;
}


