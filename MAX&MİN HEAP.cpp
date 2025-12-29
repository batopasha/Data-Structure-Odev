#include <stdio.h>
#define MAX 100

int heap[MAX];
int size = 0;
int isMaxHeap;

int compare(int parent, int child) {
    if (isMaxHeap)
        return parent < child;
    else
        return parent > child;
}

void heapifyUp(int index) {
    while (index > 0 && compare(heap[(index - 1) / 2], heap[index])) {
        int temp = heap[(index - 1) / 2];
        heap[(index - 1) / 2] = heap[index];
        heap[index] = temp;
        index = (index - 1) / 2;
    }
}

void heapifyDown(int index) {
    int left, right, target;

    while (1) {
        left = 2 * index + 1;
        right = 2 * index + 2;
        target = index;

        if (left < size && compare(heap[target], heap[left]))
            target = left;

        if (right < size && compare(heap[target], heap[right]))
            target = right;

        if (target == index)
            break;

        int temp = heap[index];
        heap[index] = heap[target];
        heap[target] = temp;

        index = target;
    }
}

void insert(int value) {
    heap[size] = value;
    heapifyUp(size);
    size++;
}

int extractRoot() {
    int root = heap[0];
    heap[0] = heap[size - 1];
    size--;
    heapifyDown(0);
    return root;
}

void printHeap() {
    for (int i = 0; i < size; i++)
        printf("%d ", heap[i]);
    printf("\n");
}

int main() {
    int choice, n, x;

    printf("Heap turunu sec (1: Max Heap, 0: Min Heap): ");
    scanf("%d", &isMaxHeap);

    printf("Eleman sayisini gir: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        insert(x);
    }

    printf("\nHeap: ");
    printHeap();

    printf("\nRoot eleman silindi: %d\n", extractRoot());
    printf("Heap (silme sonrasi): ");
    printHeap();

    return 0;
}

