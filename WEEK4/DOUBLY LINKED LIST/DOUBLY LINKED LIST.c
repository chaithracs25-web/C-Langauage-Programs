#include <stdio.h>
#include <stdlib.h>

// Structure for a node in Doubly Linked List
struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

struct Node* head = NULL;

// 1. CREATE a new node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// 2. INSERT a node at the end
void insertEnd(int value) {
    struct Node* newNode = createNode(value);

    // If list is empty, new node becomes head
    if (head == NULL) {
        head = newNode;
        printf("Inserted %d\n", value);
        return;
    }

    // Traverse to the last node
    struct Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    // Link the new node at the end
    temp->next = newNode;
    newNode->prev = temp;
    printf("Inserted %d\n", value);
}

// 3. DELETE a node by value
void deleteNode(int value) {
    if (head == NULL) {
        printf("List is empty. Nothing to delete.\n");
        return;
    }

    struct Node* temp = head;

    // Search for the node with the given value
    while (temp != NULL && temp->data != value) {
        temp = temp->next;
    }

    // Value not found
    if (temp == NULL) {
        printf("Value %d not found in the list.\n", value);
        return;
    }

    // If the node to be deleted is the head node
    if (temp == head) {
        head = temp->next;
    }

    // Change next pointer of the previous node
    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    }

    // Change prev pointer of the next node
    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }

    free(temp);
    printf("Deleted %d\n", value);
}

// 4. DISPLAY the list from start to end
void display() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = head;
    printf("Doubly Linked List: NULL <-> ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Main function to test the operations
int main() {
    // Creating and Inserting elements
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertEnd(40);
    display();

    // Deleting elements
    deleteNode(20); // Delete middle node
    display();

    deleteNode(10); // Delete head node
    display();

    deleteNode(99); // Try deleting non-existent value

    return 0;
}
