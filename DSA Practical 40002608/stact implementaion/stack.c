#include <stdio.h>

#define MAX 10

int stack[MAX];
int top;

// Initialize stack
void create() {
    top = -1;
}

// Check if empty
int is_empty() {
    return (top == -1);
}

// Check if full
int is_full() {
    return (top == MAX - 1);
}

// Push
void push(int element) {
    if (is_full()) {
        printf("Overflow: Stack is full, cannot push %d\n", element);
    } else {
        stack[++top] = element;
        printf("Pushed: %d\n", element);
    }
}

// Pop
int pop() {
    if (is_empty()) {
        printf("Underflow: Stack is empty, cannot pop\n");
        return -1;
    } else {
        return stack[top--];
    }
}

// Peek
int peek() {
    if (is_empty()) {
        printf("Stack is empty, nothing to peek\n");
        return -1;
    }
    return stack[top];
}

// Display stack elements
void display() {
    if (is_empty()) {
        printf("Stack is empty.\n");
    } else {
        printf("Stack elements (top to bottom):\n");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

int main() {
    int choice, value, result;

    create(); // initialize stack

    while (1) {
        printf("\n====== STACK MENU ======\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Is Empty?\n");
        printf("5. Is Full?\n");
        printf("6. Display Stack\n");
        printf("0. Exit\n");
        printf("========================\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value);
                break;

            case 2:
                result = pop();
                if (result != -1)
                    printf("Popped: %d\n", result);
                break;

            case 3:
                result = peek();
                if (result != -1)
                    printf("Top element: %d\n", result);
                break;

            case 4:
                if (is_empty())
                    printf("Stack is EMPTY.\n");
                else
                    printf("Stack is NOT empty.\n");
                break;

            case 5:
                if (is_full())
                    printf("Stack is FULL.\n");
                else
                    printf("Stack is NOT full.\n");
                break;

            case 6:
                display();
                break;

            case 0:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}

