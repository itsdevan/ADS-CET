#include <stdio.h>
#include <stdlib.h>
#define MAX 100

int arr[MAX], size=-1;

void insert(){
    int num,pos;
    if(size==MAX-1){
        printf("Array is full\n");
        return;
    }
    printf("Enter element to be inserted: ");
    scanf("%d",&num);
    printf("Enter position: ");
    scanf("%d",&pos);
    pos--;

    if(pos<0 || pos>size+1){
        printf("Invalid position\n");
        return;
    }

    for(int i=size+1;i>pos;i--){
        arr[i]=arr[i-1];
    }
    arr[pos]=num;
    size++;
    printf("Element successfully inserted\n");
}

void delete(){
    int pos;
    if(size<0){
        printf("Array is empty\n");
        return;
    }

    printf("Enter position: ");
    scanf("%d",&pos);
    pos--;

    if(pos<0 || pos>size){
        printf("Invalid position\n");
        return;
    }

    printf("Element %d deleted\n",arr[pos]);

    for(int i=pos;i<size;i++){
        arr[i]=arr[i+1];
    }
    size--;
}

void display(){
    if(size<0){
        printf("Array is empty\n");
        return;
    }

    printf("The elements are: ");
    for(int i=0;i<=size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

void search(){
    int num,key=0;
    if(size<0){
        printf("Array is empty\n");
        return;
    }

    printf("Enter element to search: ");
    scanf("%d",&num);

    for(int i=0;i<=size;i++){
        if(arr[i]==num){
            printf("Element found at position %d\n",i+1);
            key=1;
            break;
        }
    }

    if(key==0){
        printf("Element not found\n");
    }
}

int main(){
    int ch;
    while(1){
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Search");
        printf("\n5. Exit");
        printf("\nEnter choice: ");

        if(scanf("%d",&ch)!=1){
            printf("Invalid input\n");
            return 1;
        }

        switch(ch){
            case 1:
                insert();
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                search();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
}