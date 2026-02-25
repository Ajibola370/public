#include <stdio.h>

#define MAX 5
#define DATA 0
#define NEXT 1

int list[MAX][2]; // 2D Array: Column 0 is Data, Column 1 is Next Index
int head = -1;    // Index of the first element
int free_ptr = 0; // Index of the next available empty row

void create() {
    for (int i = 0; i < MAX - 1; i++) {
        list[i][NEXT] = i + 1; // Link all rows into a "free list"
    }
    list[MAX - 1][NEXT] = -1; // End of free space
    head = -1;
    printf("List initialized using 2D array.\n");
}

void insert(int value) {
    if (free_ptr == -1) {
        printf("Overflow: No space in 2D array.\n");
        return;
    }
    
    int newNodeIdx = free_ptr;      // Take a row from free space
    free_ptr = list[free_ptr][NEXT]; // Move free_ptr to next empty row
    
    list[newNodeIdx][DATA] = value;  // Set data
    list[newNodeIdx][NEXT] = head;   // Point new node to old head
    head = newNodeIdx;               // Update head
    printf("Inserted %d at index %d\n", value, newNodeIdx);
}

int main() {
    create();
    insert(10);
    insert(20);
    
    // Traversal
    int temp = head;
    printf("List elements: ");
    while (temp != -1) {
        printf("%d ", list[temp][DATA]);
        temp = list[temp][NEXT];
    }
    return 0;
}