#include <stdio.h>
#include <stdlib.h>

// Structure for a node
struct Node {
    int data;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to insert a node at the end
void insertEnd(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Function to display the linked list
void display(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// 1. Function to SORT the linked list (Bubble Sort)
void sortList(struct Node* head) {
    if (head == NULL) return;
    struct Node *i, *j;
    int temp;
    for (i = head; i->next != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

// 2. Function to REVERSE the linked list
void reverseList(struct Node** head) {
    struct Node *prev = NULL, *current = *head, *next = NULL;
    while (current != NULL) {
        next = current->next;  // Store next node
        current->next = prev;  // Reverse current node's pointer
        prev = current;        // Move prev one step forward
        current = next;        // Move current one step forward
    }
    *head = prev;
}

// 3. Function to CONCATENATE two linked lists
struct Node* concatenateLists(struct Node* head1, struct Node* head2) {
    if (head1 == NULL) return head2;
    if (head2 == NULL) return head1;

    struct Node* temp = head1;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = head2; // Link end of list 1 to start of list 2
    return head1;
}

int main() {
    struct Node* list1 = NULL;
    struct Node* list2 = NULL;

    // Creating List 1: 40 -> 10 -> 30 -> 20
    insertEnd(&list1, 40);
    insertEnd(&list1, 10);
    insertEnd(&list1, 30);
    insertEnd(&list1, 20);

    // Creating List 2: 80 -> 50 -> 70
    insertEnd(&list2, 80);
    insertEnd(&list2, 50);
    insertEnd(&list2, 70);

    printf("Original List 1: ");
    display(list1);

    // 1. Sort List 1
    sortList(list1);
    printf("Sorted List 1:   ");
    display(list1);

    // 2. Reverse List 1
    reverseList(&list1);
    printf("Reversed List 1: ");
    display(list1);

    printf("\nOriginal List 2: ");
    display(list2);

    // 3. Concatenate List 1 and List 2
    list1 = concatenateLists(list1, list2);
    printf("Concatenated List (List 1 + List 2): ");
    display(list1);

    return 0;
}
