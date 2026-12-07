#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *next;
    struct node *prev;
}node;

node *head=NULL,*tail=NULL;

void create(){
    node *newnode;
    int n;
    printf("Enter the number of nodes: ");
    scanf("%d",&n);

    if(n<=0){
        printf("Invalid number\n");
        return;
    }

    for(int i=1;i<=n;i++){
        newnode=malloc(sizeof(node));
        if(newnode==NULL){
            printf("Memory allocation failed\n");
            return;
        }

        printf("Enter the data: ");
        scanf("%d",&newnode->data);
        newnode->next=NULL;
        newnode->prev=NULL;

        if(head==NULL){
            head=tail=newnode;
        }
        else{
            tail->next=newnode;
            newnode->prev=tail;
            tail=newnode;
        }
    }
}

void displayForward(){
    node *temp=head;
    if(head==NULL){
        printf("List is empty\n");
        return;
    }

    printf("Forward: ");
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

void displayBackward(){
    node *temp=tail;
    if(head==NULL){
        printf("List is empty\n");
        return;
    }

    printf("Backward: ");
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->prev;
    }
    printf("\n");
}

void insertFront(){
    node *newnode;
    newnode=malloc(sizeof(node));

    if(newnode==NULL){
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter the element: ");
    scanf("%d",&newnode->data);

    newnode->next=head;
    newnode->prev=NULL;

    if(head==NULL){
        tail=newnode;
    }
    else{
        head->prev=newnode;
    }
    head=newnode;
}

void insertEnd(){
    node *newnode;
    newnode=malloc(sizeof(node));

    if(newnode==NULL){
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter the element: ");
    scanf("%d",&newnode->data);

    newnode->next=NULL;
    newnode->prev=tail;

    if(tail==NULL){
        head=newnode;
    }
    else{
        tail->next=newnode;
    }
    tail=newnode;
}

void insertPosition(){
    node *newnode,*temp=head;
    int pos,i=1;

    printf("Enter the position: ");
    scanf("%d",&pos);

    if(pos<=0){
        printf("Invalid position\n");
        return;
    }

    if(pos==1){
        insertFront();
        return;
    }

    while(temp!=NULL && i<pos-1){
        temp=temp->next;
        i++;
    }

    if(temp==NULL){
        printf("Invalid position\n");
        return;
    }

    newnode=malloc(sizeof(node));
    if(newnode==NULL){
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter the data: ");
    scanf("%d",&newnode->data);

    newnode->next=temp->next;
    newnode->prev=temp;

    if(temp->next!=NULL){
        temp->next->prev=newnode;
    }
    else{
        tail=newnode;
    }

    temp->next=newnode;
}

void deleteFront(){
    node *temp;

    if(head==NULL){
        printf("List is empty\n");
        return;
    }

    temp=head;
    head=head->next;

    if(head==NULL){
        tail=NULL;
    }
    else{
        head->prev=NULL;
    }

    free(temp);
}

void deleteEnd(){
    node *temp;

    if(tail==NULL){
        printf("List is empty\n");
        return;
    }

    temp=tail;
    tail=tail->prev;

    if(tail==NULL){
        head=NULL;
    }
    else{
        tail->next=NULL;
    }

    free(temp);
}

void deletePosition(){
    node *temp=head;
    int pos,i=1;

    printf("Enter the position: ");
    scanf("%d",&pos);

    if(pos<=0){
        printf("Invalid position\n");
        return;
    }

    if(head==NULL){
        printf("List is empty\n");
        return;
    }

    if(pos==1){
        deleteFront();
        return;
    }

    while(temp!=NULL && i<pos){
        temp=temp->next;
        i++;
    }

    if(temp==NULL){
        printf("Invalid position\n");
        return;
    }

    if(temp==tail){
        deleteEnd();
        return;
    }

    temp->prev->next=temp->next;
    temp->next->prev=temp->prev;

    free(temp);
}

int main(){
    int ch;

    while(1){
        printf("\n1. Create\n2. Display Forward");
        printf("\n3. Display Backward");
        printf("\n4. Insert Front\n5. Insert End");
        printf("\n6. Insert Position");
        printf("\n7. Delete Front\n8. Delete End");
        printf("\n9. Delete Position\n10. Exit\n");
        printf("Enter choice: ");

        if(scanf("%d",&ch)!=1){
            printf("Invalid input\n");
            return 1;
        }

        switch(ch){
            case 1: create(); break;
            case 2: displayForward(); break;
            case 3: displayBackward(); break;
            case 4: insertFront(); break;
            case 5: insertEnd(); break;
            case 6: insertPosition(); break;
            case 7: deleteFront(); break;
            case 8: deleteEnd(); break;
            case 9: deletePosition(); break;
            case 10: return 0;
            default: printf("Invalid choice\n");
        }
    }
}