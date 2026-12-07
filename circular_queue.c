
#include <stdio.h>
#include <stdlib.h>

#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

void enqueue(){
    int element;

    if((rear + 1) % SIZE == front){
        printf("Queue is full\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &element);

    if(front == -1){
        front = 0;
    }

    rear = (rear + 1) % SIZE;
    queue[rear] = element;

    printf("%d inserted\n", element);
}

void dequeue(){
    if(front == -1){
        printf("Queue is empty\n");
        return;
    }

    printf("%d deleted\n", queue[front]);

    if(front == rear){
        front = rear = -1;
    }
    else{
        front = (front + 1) % SIZE;
    }
}

void peek(){
    if(front == -1){
        printf("Queue is empty\n");
        return;
    }

    printf("Front element: %d\n", queue[front]);
}

void display(){
    int i;

    if(front == -1){
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");

    i = front;

    while(1){
        printf("%d ", queue[i]);

        if(i == rear){
            break;
        }

        i = (i + 1) % SIZE;
    }

    printf("\n");
}

int main(){
    int ch;

    while(1){
        printf("\n--- CIRCULAR QUEUE ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter choice: ");

        if(scanf("%d", &ch) != 1){
            printf("Invalid input\n");
            return 1;
        }

        switch(ch){
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
