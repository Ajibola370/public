#include <stdio.h>

#define MAX 10

int queue[MAX];
int front = -1;
int rear = -1;

// Function to initialize the queue (create)
void create() {
    front = -1;
    rear = -1;
    printf("Queue created.\n");
}

// Resets pointers to destroy/clear the queue
void destroy() {
    front = -1;
    rear = -1;
    printf("Queue destroyed.\n");
}

// Returns 1 if empty, 0 otherwise
int is_empty() {
    if (front == -1 || front > rear) {
        return 1;
    }
    return 0;
}

// Returns 1 if full, 0 otherwise
int is_full() {
    if (rear == MAX - 1) {
        return 1;
    }
    return 0;
}

// Add element (enqueue)
void enqueue(int value) {
    if (is_full()) {
        printf("Overflow: Queue is full.\n");
    } else {
        if (front == -1) front = 0; // Set front to 0 on first insertion
        queue[++rear] = value;
        printf("Enqueued: %d\n", value);
    }
}

// Remove element (dequeue)
int dequeue() {
    if (is_empty()) {
        printf("Underflow: Queue is empty.\n");
        return -1;
    } else {
        int item = queue[front++];
        return item;
    }
}

int main() {
    create();

    enqueue(10);
    enqueue(20);
    enqueue(30);

    printf("Dequeued: %d\n", dequeue()); // Should be 10 (FIFO)
    printf("Dequeued: %d\n", dequeue()); // Should be 20

    if (is_empty()) {
        printf("Queue is now empty.\n");
    } else {
        printf("Queue still has elements.\n");
    }

    return 0;
}