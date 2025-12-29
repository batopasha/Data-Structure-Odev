#include <stdio.h>
#define MAX 100

void traverse(int arr[], int size) {
    printf("Array: ");
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}
void insert(int arr[], int *size, int index, int value) {
    if (*size >= MAX) {
        printf("Array dolu!\n");
        return;
    }

    for (int i = *size; i > index; i--)
        arr[i] = arr[i - 1];

    arr[index] = value;
    (*size)++;
}
void delete(int arr[], int *size, int index) {
    if (*size <= 0) {
        printf("Array bos!\n");
        return;
    }

    for (int i = index; i < *size - 1; i++)
        arr[i] = arr[i + 1];

    (*size)--;
}

int main() {
    int arr[MAX] = {10, 20, 30, 40, 50};
    int size = 5;

    traverse(arr, size);
    insert(arr, &size, 2, 25);
    traverse(arr, size);

    delete(arr, &size, 3);
    traverse(arr, size);

    return 0;
}

