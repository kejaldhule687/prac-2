#include <stdio.h>
#include <stdlib.h>

int maxsize=30;
int stack[30];
int top = -1;

void push();
void pop();
void peek();
void display();

int main() {
    int x;

    while (1) {
    
        
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice : ");
        scanf("%d", &x);

        
        switch (x) {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Exiting program...\n");
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}

void push() {
    int a;
    if (top == maxsize - 1) {
        printf("Stack Overflow\n");
    } else {
        printf("Enter the value to push: ");
        scanf("%d", &a);
        top++;
        stack[top] = a;
        printf("%d\n", a);
    }
}


void pop() {
    if (top == -1) {
        printf("The stack is empty.\n");
    } else {
        printf("%d\n", stack[top]);
        top--;
    }
}


void peek() {
    if (top == -1) {
        printf("The stack is empty.\n");
    } else {
        printf("Top element is: %d\n", stack[top]);
    }
}

void display() {
    if (top == -1) {
        printf("The stack is empty.\n");
    } else {
        printf("Stack:\n");
        for (int i = top; i >= 0; i--)
         {
            printf("%d\n", stack[i]);
         }
    }
}
