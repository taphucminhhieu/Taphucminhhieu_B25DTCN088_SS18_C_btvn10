#include <stdio.h>
#define MAX_SIZE 100

int deleteElement(int arr[], int *current_size, int index) {
    if (index < 0 || index >= *current_size) {
        printf("\nLoi: Vi tri %d khong hop le de xoa.\n", index);
        return -1;
    }
    for (int i = index; i < *current_size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*current_size)--; 

    printf("\nDa xoa phan tu tai vi tri %d.\n", index);
    return 0;
}

void printArray(const int arr[], int size) {
    printf("Mang hien tai: ");
    for (int i = 0; i < size; i++) {
        printf("%d%s", arr[i], (i < size - 1) ? ", " : "");
    }
    printf("\n");
}

int main() {
    int data[MAX_SIZE] = {10, 20, 30, 40, 50}; 
    int size = 5; 

    printf("Mang ban dau:\n");
    printArray(data, size);

    int deleteIndex = 2; 

    deleteElement(data, &size, deleteIndex);
    
    printf("\nMang sau khi xoa phan tu tai vi tri %d:\n", deleteIndex);
    printArray(data, size);

    return 0;
}
