#include <stdio.h>

#define MAX 10

int queue[MAX];
int front = -1;
int rear = -1;

void create() {
    front = -1;
    rear = -1;
    printf("Queue created.\n");
}

int is_empty() {
    return (front == -1 || front > rear);
}

int is_full() {
    return (rear == MAX - 1);
}

void enqueue(int value) {
    if (is_full()) {
        printf("Overflow: Queue is full.\n");
    } else {
        if (front == -1) front = 0;
        queue[++rear] = value;
        printf("Enqueued: %d\n", value);
    }
}

int dequeue() {
    if (is_empty()) {
        printf("Underflow: Queue is empty.\n");
        return -1;
    } else {
        return queue[front++];
    }
}

// Peek: view front element
int peek() {
    if (is_empty()) {
        printf("Queue is empty.\n");
        return -1;
    }
    return queue[front];
}

// Display queue elements
void display() {
    if (is_empty()) {
        printf("Queue is empty.\n");
    } else {
        printf("Queue elements (front to rear):\n");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

int main() {
    int choice, value, result;

    create();

    while (1) {
        printf("\n====== QUEUE MENU ======\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek (Front)\n");
        printf("4. Is Empty?\n");
        printf("5. Is Full?\n");
        printf("6. Display Queue\n");
        printf("7. Destroy Queue\n");
        printf("0. Exit\n");
        printf("========================\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(value);
                break;

            case 2:
                result = dequeue();
                if (result != -1)
                    printf("Dequeued: %d\n", result);
                break;

            case 3:
                result = peek();
                if (result != -1)
                    printf("Front element: %d\n", result);
                break;

            case 4:
                if (is_empty())
                    printf("Queue is EMPTY.\n");
                else
                    printf("Queue is NOT empty.\n");
                break;

            case 5:
                if (is_full())
                    printf("Queue is FULL.\n");
                else
                    printf("Queue is NOT full.\n");
                break;

            case 6:
                display();
                break;

            case 7:
                create(); // same effect as destroy for array queue
                printf("Queue destroyed/cleared.\n");
                break;

            case 0:
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid choice. Try again.\n");
        }
    }
}
