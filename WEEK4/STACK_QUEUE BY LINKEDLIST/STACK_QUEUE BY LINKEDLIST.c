#include <stdio.h>
#include <stdlib.h>

// Shared Node structure for both Stack and Queue
struct Node {
    int data;
    struct Node* next;
};

// Pointers for Stack and Queue
struct Node* top = NULL;   // For Stack
struct Node* front = NULL; // For Queue
struct Node* rear = NULL;  // For Queue

// Helper function to create a new node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// ================= STACK OPERATIONS (LIFO) =================

void push(int value) {
    struct Node* newNode = createNode(value);
    newNode->next = top;
    top = newNode;
    printf("Pushed %d to Stack\n", value);
}

void pop() {
    if (top == NULL) {
        printf("Stack Underflow!\n");
        return;
    }
    struct Node* temp = top;
    printf("Popped %d from Stack\n", top->data);
    top = top->next;
    free(temp);
}

void displayStack() {
    struct Node* temp = top;
    printf("Stack: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// ================= QUEUE OPERATIONS (FIFO) =================

void enqueue(int value) {
    struct Node* newNode = createNode(value);
    if (rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    printf("Enqueued %d to Queue\n", value);
}

void dequeue() {
    if (front == NULL) {
        printf("Queue Underflow!\n");
        return;
    }
    struct Node* temp = front;
    printf("Dequeued %d from Queue\n", front->data);
    front = front->next;

    // If the queue becomes empty, reset rear to NULL
    if (front == NULL) {
        rear = NULL;
    }
    free(temp);
}

void displayQueue() {
    struct Node* temp = front;
    printf("Queue: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// ================= MAIN FUNCTION =================

int main() {
    printf("--- STACK OPERATIONS ---\n");
    push(10);
    push(20);
    push(30);
    displayStack();
    pop();
    displayStack();

    printf("\n--- QUEUE OPERATIONS ---\n");
    enqueue(100);
    enqueue(200);
    enqueue(300);
    displayQueue();
    dequeue();
    displayQueue();

    return 0;
}
