#include <stdio.h>
#include <stdlib.h>
typedef struct node {
    int data;
    struct node *next;
} node;
node *head = NULL;
void create(){
    node *newnode, *temp;
    int n, i;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    if(n <= 0){
        printf("Invalid number\n");
        return;
    }
    for(i = 0; i < n; i++){
        newnode = malloc(sizeof(node));

        if(newnode == NULL){
            printf("Memory allocation failed\n");
            return;
        }

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        if(head == NULL){
            head = newnode;
            newnode->next = head;
        }
        else{
            temp = head;

            while(temp->next != head){
                temp = temp->next;
            }

            temp->next = newnode;
            newnode->next = head;
        }
    }
}

// 2. Display
void display(){
    node *temp;

    if(head == NULL){
        printf("List is empty\n");
        return;
    }

    temp = head;

    printf("Elements: ");

    do{
        printf("%d ", temp->data);
        temp = temp->next;
    }while(temp != head);

    printf("\n");
}

// 3. Insert at Front
void insertFront(){
    node *newnode, *temp;

    newnode = malloc(sizeof(node));

    if(newnode == NULL){
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(head == NULL){
        head = newnode;
        newnode->next = head;
        return;
    }

    temp = head;

    while(temp->next != head){
        temp = temp->next;
    }

    newnode->next = head;
    temp->next = newnode;
    head = newnode;
}

// 4. Insert at End
void insertEnd(){
    node *newnode, *temp;

    newnode = malloc(sizeof(node));

    if(newnode == NULL){
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(head == NULL){
        head = newnode;
        newnode->next = head;
        return;
    }

    temp = head;

    while(temp->next != head){
        temp = temp->next;
    }

    temp->next = newnode;
    newnode->next = head;
}

// 5. Insert at Position
void insertPosition(){
    node *newnode, *temp;
    int pos, i = 1;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos <= 0){
        printf("Invalid position\n");
        return;
    }

    if(pos == 1){
        insertFront();
        return;
    }

    if(head == NULL){
        printf("Invalid position\n");
        return;
    }

    temp = head;

    while(i < pos - 1 && temp->next != head){
        temp = temp->next;
        i++;
    }

    if(i != pos - 1){
        printf("Invalid position\n");
        return;
    }

    newnode = malloc(sizeof(node));

    if(newnode == NULL){
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = temp->next;
    temp->next = newnode;
}

// 6. Delete at Front
void deleteFront(){
    node *temp, *last;

    if(head == NULL){
        printf("List is empty\n");
        return;
    }

    if(head->next == head){
        free(head);
        head = NULL;
        return;
    }

    last = head;

    while(last->next != head){
        last = last->next;
    }

    temp = head;
    head = head->next;
    last->next = head;
    free(temp);
}

// 7. Delete at End
void deleteEnd(){
    node *temp, *prev;

    if(head == NULL){
        printf("List is empty\n");
        return;
    }

    if(head->next == head){
        free(head);
        head = NULL;
        return;
    }

    temp = head;

    while(temp->next != head){
        prev = temp;
        temp = temp->next;
    }

    prev->next = head;
    free(temp);
}

// 8. Delete at Position
void deletePosition(){
    node *temp, *prev;
    int pos, i = 1;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos <= 0){
        printf("Invalid position\n");
        return;
    }

    if(head == NULL){
        printf("List is empty\n");
        return;
    }

    if(pos == 1){
        deleteFront();
        return;
    }

    prev = head;
    temp = head->next;
    i = 2;

    while(temp != head && i < pos){
        prev = temp;
        temp = temp->next;
        i++;
    }

    if(temp == head){
        printf("Invalid position\n");
        return;
    }

    prev->next = temp->next;
    free(temp);
}

// 9. Search
void search(){
    node *temp;
    int key, found = 0;

    if(head == NULL){
        printf("List is empty\n");
        return;
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    temp = head;

    do{
        if(temp->data == key){
            found = 1;
            break;
        }

        temp = temp->next;
    }while(temp != head);

    if(found == 1){
        printf("Element found\n");
    }
    else{
        printf("Element not found\n");
    }
}

// Main Function
int main(){
    int ch;

    while(1){
        printf("\n--- CIRCULAR LINKED LIST ---\n");
        printf("1. Create\n");
        printf("2. Display\n");
        printf("3. Insert Front\n");
        printf("4. Insert End\n");
        printf("5. Insert Position\n");
        printf("6. Delete Front\n");
        printf("7. Delete End\n");
        printf("8. Delete Position\n");
        printf("9. Search\n");
        printf("10. Exit\n");

        printf("Enter choice: ");

        if(scanf("%d", &ch) != 1){
            printf("Invalid input\n");
            return 1;
        }

        switch(ch){
            case 1: create(); break;
            case 2: display(); break;
            case 3: insertFront(); break;
            case 4: insertEnd(); break;
            case 5: insertPosition(); break;
            case 6: deleteFront(); break;
            case 7: deleteEnd(); break;
            case 8: deletePosition(); break;
            case 9: search(); break;
            case 10: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
