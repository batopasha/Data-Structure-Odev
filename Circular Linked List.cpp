#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = newNode; 
    return newNode;
}

void insertEnd(int data) {
    struct Node* newNode = createNode(data);

    if (head == NULL) {
        head = newNode;
        return;
    }

    struct Node* temp = head;
    while (temp->next != head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = head;
}

void insertAfter(int key, int data) {
    if (head == NULL) return;

    struct Node* temp = head;
    do {
        if (temp->data == key) {
            struct Node* newNode = createNode(data);
            newNode->next = temp->next;
            temp->next = newNode;
            return;
        }
        temp = temp->next;
    } while (temp != head);

    printf("Eleman bulunamadi!\n");
}
void deleteNode(int key) {
    if (head == NULL) return;

    struct Node *curr = head, *prev = NULL;

    if (curr->data == key && curr->next == head) {
        free(curr);
        head = NULL;
        return;
    }

    do {
        if (curr->data == key) {
            if (curr == head) {
                struct Node* last = head;
                while (last->next != head)
                    last = last->next;

                head = curr->next;
                last->next = head;
            } else {
                prev->next = curr->next;
            }
            free(curr);
            return;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != head);

    printf("Silinecek eleman bulunamadi!\n");
}
void traverse() {
    if (head == NULL) return;

    struct Node* temp = head;
    printf("List: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
}

int main() {
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);

    traverse();

    insertAfter(20, 25);
    traverse();

    deleteNode(10);
    traverse();

    deleteNode(30);
    traverse();

    return 0;
}

