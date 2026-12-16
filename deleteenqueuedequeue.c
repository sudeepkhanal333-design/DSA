#include <stdio.h>
#include <stdlib.h>

#define SIZE 5

void enqueue();
void dequeue();
void display();

int front = -1, rear = -1;
int queue[SIZE];

int main() {
    int choice;
    while (1) {
        printf("\nCircular Queue Operations\n");
        printf("1. Insert an element\n");
        printf("2. Delete an element\n");
        printf("3. Display the queue\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice, please try again.\n");
        }
    }
    return 0;
}

void enqueue() {
    int item;
    if ((rear + 1) % SIZE == front) {
        printf("Queue overflow!\n");
        return;
    }
    printf("Enter the element: ");
    scanf("%d", &item);
   
    if (front == -1 && rear == -1) {
        front = 0;
        rear = 0;
    } else {
        rear = (rear + 1) % SIZE; // Circular increment of rear
    }
    queue[rear] = item;
    printf("Value inserted successfully!\n");
}

void dequeue() {
    if (front == -1) {
        printf("Queue underflow!\n");
        return;
    }
    printf("Deleted element: %d\n", queue[front]);
    if (front == rear) {
        front = rear = -1;  // Reset to empty queue
    } else {
        front = (front + 1) % SIZE; // Circular increment of front
    }
}

void display() {
    if (front == -1) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while (i != rear) {
        printf("%d ", queue[i]);
        i = (i + 1) % SIZE;
    }
    printf("%d ", queue[rear]); // Print the last element (rear)
    printf("\n");
}  
