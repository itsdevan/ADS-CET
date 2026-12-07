#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}node;

node *front=NULL, *rear=NULL;

void enqueue(){
    node *newnode;
    newnode = malloc(sizeof(node));
    if(newnode==NULL){
        printf("Memory allocation failed");
        return;
    }

    printf("Enter the element to be inserted: ");
    scanf("%d",&newnode->data);
    newnode->next=NULL;

    if(front==NULL){
        front=newnode;
        rear=newnode;
    }
    else{
        rear->next=newnode;
        rear=newnode;
    }
}

void dequeue(){
    node *temp;
    if(front==NULL){
        printf("Queue is empty");
        return;
    }

    printf("%d is dequeue from queue",front->data);
    temp=front;
    front=front->next;
    free(temp);


    if(front==NULL){
        rear=NULL;
    }


}


void peek(){
    if(front==NULL){
        printf("Queue is empty");
        return;
    }

    printf("Front element is: %d",front->data);

}


void display(){
    node *temp;
     if(front==NULL){
        printf("Queue is empty");
        return;
    }
    temp=front;
    printf("The queue are\n");
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}

int main()
{
    int ch;

    while(1){
        printf("\n1. Enqueue\n2. Dequeue\n3. Peek\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");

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