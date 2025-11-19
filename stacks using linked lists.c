#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* top = NULL;

void push(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("\n Stack Overflow (Memory allocation failed)\n");
        return;
    }
    newNode->data = value;
    newNode->next = top;
    top = newNode;
    printf(" %d pushed to stack.\n", value);
}

int pop() {
    if (top == NULL) {
        printf("\n Stack Underflow! Stack is empty.\n");
        return -1;
    }
    struct Node* temp = top;
    int value = temp->data;
    top = top->next;
    free(temp);
    return value;
}

void peek() {
    if (top == NULL) {
        printf("\nStack is empty.\n");
        return;
    }
    printf("\nTop element: %d\n", top->data);
}

void display() {
    if (top == NULL) {
        printf("\nStack is empty.\n");
        return;
    }
    struct Node* temp = top;
    printf("\nStack elements: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n      STACK USING LINKED LIST ");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Peek");
        printf("\n4. Display");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value);
                break;

            case 2: {
                int popped = pop();
                if (popped != -1)
                    printf("Popped element: %d\n", popped);
                break;
            }

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("\n Exiting... Thank you!\n");
                exit(0);

            default:
                printf("\nInvalid choice! Try again.\n");
        }
    }

    return 0;
}

