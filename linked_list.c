#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} node;

node *head=NULL;

void create(){
    node *temp, *newnode;
    int n,i;
    printf("Enter the number of node: ");
    scanf("%d",&n);
    if(n<0){
        printf("Invalid condition");
    }
    else{
        for(i=0;i<n;i++){
            newnode = malloc(sizeof(node));
            if(newnode==NULL){
                printf("Memory Allocation Failed");
                return;
            }
            printf("Enter the data to be inserted");
            scanf("%d",&newnode->data);
            newnode->next=NULL;

            if(head==NULL){
                head=newnode;
            }
            else{
                temp=head;
                while(temp->next!=NULL){
                    temp=temp->next;
                }
                temp->next=newnode;
            }
        }
    }
}

void insertAtFront(){
    node *newnode;
    newnode= malloc(sizeof(node));
    
      if(newnode==NULL){
        printf("Error");
        return;
    }

    printf("Enter the element to be insereted: ");
    scanf("%d",&newnode->data);

  
    newnode->next = head;
    head = newnode;
}

void insertAtEnd(){
       node *temp, *newnode;
      newnode=malloc(sizeof(node));
    
      if (newnode == NULL) {
    printf("Error");
    return;
}
      newnode->next=NULL;
      printf("Enter the element to be inserted: ");
      scanf("%d",&newnode->data);
      if(head==NULL){
        head=newnode;
        return;
      }
      temp=head;
      while(temp->next!=NULL){
        temp=temp->next;
      }
      temp->next=newnode;
      
}

void insertAtPosition(){
    node *temp, *newnode;
    int pos,i=1;
    newnode=malloc(sizeof(node));

    if(newnode==NULL){
        printf("Error");
        return;
    }
    printf("Enter the element to be inserted: ");
    scanf("%d",&newnode->data);
    printf("Enter the position: ");
    scanf("%d",&pos);
    
    temp=head;

    if(pos==1){
        newnode->next=head;
        head=newnode;
        return;
    }
    else if(pos>0){
        while(temp!=NULL && i< pos-1){
            temp=temp->next;
            i++;
        }
        
        if(temp==NULL){
        printf("Invalid position\n");
        free(newnode);
        return;
    
        }
            newnode->next= temp->next;
            temp->next=newnode;
    }

    else {
    printf("Invalid position\n");
    free(newnode);
    return;
}

}


void display(){
    node *temp;
    temp=head;
    printf("The Linked List are\n ");
    while(temp!=NULL){
        printf("%d\n",temp->data);
        temp=temp->next;
    }
}

void deleteFront(){
    node *temp;
    if(head==NULL){
        printf("Linked List is empty");
        return;
    }

    temp=head;
    head=head->next;
    free(temp);

}


void deleteEnd(){
    node *temp;
    temp=head;
    if(head==NULL){
        printf("The linked list is empty");
    }
    else if(head->next==NULL){
        free(head);
        head=NULL;
    }
    else{
        while(temp->next->next!=NULL){ //Because we have to change the previous node unlike insertion so that we can change the next of that node
        temp=temp->next;
    }


    free(temp->next);
    temp->next=NULL;

}
}

void deletePosition(){
    node *temp,*temp2;
    int i=1,pos;

    printf("Enter the position to search");
    scanf("%d",&pos);
    temp=head;

    if(head==NULL){
        printf("Linked List is empty");
        return;
    }

    else if(pos<=0){
        printf("Invalid Condition");
    }
    else if(pos==1){
        temp=head;
        head=head->next;
        free(temp);
    }
    else{
        while(i<pos-1 && temp!=NULL){
            temp=temp->next;
            i++;
        }

        if(temp == NULL || temp->next == NULL) {
        printf("Invalid position\n");
        return;
}

        temp2=temp->next;
        temp->next=temp->next->next;
        free(temp2);



    }

}

void search(){
    node *temp=head;
    int key, found=0;

    printf("Enter the element to search: ");
    scanf("%d", &key);

    if(head==NULL){
        printf("Linked list is empty");
    }
    else{
        while(temp!=NULL){
            if(temp->data==key){
                found=1;
                break;
            }
            else{
                temp=temp->next;
            }
            
        }

        if(found==1){
        printf("Found it");
        }
        else{
            printf("Element not found\n");
        }
    }
}

int main() 
{ 
 
int choice; 
create();
while (1) 
{ 
 
printf("\n1. To display list\n"); 
printf("2. For insertion at heading\n"); 
printf("3. For insertion at end\n"); 
printf("4. For insertion at any position\n"); 
printf("5. For deletion of first element\n"); 
printf("6. For deletion of last element\n"); 
printf("7. For deletion of element at any position\n"); 
printf("8. Search an element=\n"); 
printf("9. To exit\n"); 
printf("\nEnter Choice :\n"); 
scanf("%d", &choice);

switch (choice)
{
    case 1:
    display();
    break;
    case 2: 
    insertAtFront(); 
    break; 
    case 3: 
    insertAtEnd(); 
    break; 
    case 4: 
    insertAtPosition(); 
    break; 
    case 5: 
    deleteFront(); 
    break; 
    case 6: 
    deleteEnd(); 
    break; 
    case 7: 
    deletePosition(); 
    break; 
    case 8: 
    search(); 
    break; 
    case 9: 
    exit(0);

    default:
    printf("Invalid cases");
    break;
}


}
}