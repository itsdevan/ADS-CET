//Stack using Linked list
#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}node;

node *top=NULL;

void push(){
    node *newnode;
    newnode=malloc(sizeof(node));

    if(newnode==NULL){
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter the element to be inserted: ");
    scanf("%d",&newnode->data);

    newnode->next=top;
    top=newnode;
}

void pop(){
    node *temp;
    if(top==NULL){
        printf("Stack is empty\n");
        return;
    }

    temp=top;
    printf("%d successfully deleted\n",top->data);
    top=top->next;
    free(temp);
}

void peek(){
    if(top==NULL){
        printf("Stack is empty\n");
    }
    else{
        printf("Top element is: %d\n",top->data);
    }
}

void display(){
    node *temp;
    if(top==NULL){
        printf("Stack is empty\n");
        return;
    }

    printf("The elements are: ");
    temp=top;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

int main(){
    int ch;
    while(1){
        printf("\n1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");

        if(scanf("%d",&ch)!=1){
            printf("Invalid input\n");
            return 1;
        }

        switch(ch){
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
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}