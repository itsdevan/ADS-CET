#include<stdio.h>
#define SIZE 8

int A[SIZE]={0};
int B[SIZE]={0};

void create(int set[]){
    int n,element;
    printf("Enter number of elements: ");
    scanf("%d",&n);

    if(n<0 || n>SIZE){
        printf("Invalid number\n");
        return;
    }

    for(int i=0;i<SIZE;i++){
        set[i]=0;
    }

    for(int i=0;i<n;i++){
        printf("Enter element: ");
        scanf("%d",&element);

        if(element>=0 && element<SIZE){
            set[element]=1;
        }
        else{
            printf("Invalid element\n");
        }
    }
}

void display(int set[]){
    printf("{ ");
    for(int i=0;i<SIZE;i++){
        if(set[i]==1){
            printf("%d ",i);
        }
    }
    printf("}\n");
}

void unionSet(){
    printf("Union: { ");
    for(int i=0;i<SIZE;i++){
        if(A[i] | B[i]){
            printf("%d ",i);
        }
    }
    printf("}\n");
}

void intersection(){
    printf("Intersection: { ");
    for(int i=0;i<SIZE;i++){
        if(A[i] & B[i]){
            printf("%d ",i);
        }
    }
    printf("}\n");
}

void difference(){
    printf("Difference A-B: { ");
    for(int i=0;i<SIZE;i++){
        if(A[i] && !B[i]){
            printf("%d ",i);
        }
    }
    printf("}\n");
}

void complement(){
    printf("Complement of A: { ");
    for(int i=0;i<SIZE;i++){
        if(A[i]==0){
            printf("%d ",i);
        }
    }
    printf("}\n");
}

void subset(){
    for(int i=0;i<SIZE;i++){
        if(A[i]==1 && B[i]==0){
            printf("A is not a subset of B\n");
            return;
        }
    }
    printf("A is a subset of B\n");
}

int main(){
    int ch;
    while(1){
        printf("\n--- SET USING BIT STRING ---\n");
        printf("1. Create A\n");
        printf("2. Create B\n");
        printf("3. Display A and B\n");
        printf("4. Union\n");
        printf("5. Intersection\n");
        printf("6. Difference A-B\n");
        printf("7. Complement of A\n");
        printf("8. Subset\n");
        printf("9. Exit\n");
        printf("Enter choice: ");

        if(scanf("%d",&ch)!=1){
            printf("Invalid input\n");
            return 1;
        }

        switch(ch){
            case 1:
                create(A);
                break;
            case 2:
                create(B);
                break;
            case 3:
                printf("A = ");
                display(A);
                printf("B = ");
                display(B);
                break;
            case 4:
                unionSet();
                break;
            case 5:
                intersection();
                break;
            case 6:
                difference();
                break;
            case 7:
                complement();
                break;
            case 8:
                subset();
                break;
            case 9:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}