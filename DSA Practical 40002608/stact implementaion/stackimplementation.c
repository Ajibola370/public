#include <stdio.h>

#define MAX 10

// The Data Structure 
int stack[MAX];
int top;

// Function to initialize the stack (create) 
void create() {
    top = -1;
    printf("Stack created.\n");
}

// In a simple array version, destroy just resets the top 
void destroy() {
    top = -1;
    printf("Stack destroyed.\n");
}

// Check if empty 
int is_empty() {
    return (top == -1) ? 1 : 0;
}

// Check if full (important for arrays)
int is_full() {
    return (top == MAX - 1) ? 1 : 0;
}

// Input element (push) 
void push(int element) {
    if (is_full()) {
        printf("Overflow: Cannot push %d\n", element);
    } else {
        stack[++top] = element;
        printf("Pushed: %d\n", element);
    }
}

// Remove element (pop) 
int pop() {
    if (is_empty()) {
        printf("Underflow: Cannot pop\n");
        return -1;
    } else {
        return stack[top--];
    }
}

// Return top element without removing (peek/top)
int peek() {
    if (!is_empty()) {
        return stack[top];
    }
    return -1;
}

int main() {
    create(); // Initialize the stack 
    
    push(50);
    push(100);
    
    printf("Current top: %d\n", peek());
    
    printf("Popped: %d\n", pop());
    
    if (is_empty()) {
        printf("Stack is empty [cite: 189]\n");
    } else {
        printf("Stack still contains elements.\n");
    }

    return 0;
}