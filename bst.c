#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *left;
    struct node *right;
}node;

node *root=NULL;

node *createnode(int value){
    node *newnode;
    newnode=malloc(sizeof(node));

    if(newnode==NULL){
        printf("Memory allocation failed\n");
        return NULL;
    }

    newnode->data=value;
    newnode->left=NULL;
    newnode->right=NULL;

    return newnode;
}

node *insert(node *root,int value){
    if(root==NULL){
        return createnode(value);
    }

    if(value<root->data){
        root->left=insert(root->left,value);
    }
    else if(value>root->data){
        root->right=insert(root->right,value);
    }
    else{
        printf("Element already exists\n");
    }

    return root;
}

node *search(node *root,int key){
    if(root==NULL){
        return NULL;
    }

    if(root->data==key){
        return root;
    }
    else if(key<root->data){
        return search(root->left,key);
    }
    else{
        return search(root->right,key);
    }
}

void inorder(node *root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

void preorder(node *root){
    if(root!=NULL){
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(node *root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}

node *successor(node *root){
    root=root->right;
    while(root->left!=NULL){
        root=root->left;
    }
    return root;
}

node *deleteNode(node *root,int key){
    if(root==NULL){
        return NULL;
    }

    if(key<root->data){
        root->left=deleteNode(root->left,key);
    }
    else if(key>root->data){
        root->right=deleteNode(root->right,key);
    }
    else{
        if(root->left==NULL){
            node *temp=root->right;
            free(root);
            return temp;
        }
        else if(root->right==NULL){
            node *temp=root->left;
            free(root);
            return temp;
        }

        node *temp=successor(root);
        root->data=temp->data;
        root->right=deleteNode(root->right,temp->data);
    }

    return root;
}

int main(){
    int ch,value;

    while(1){
        printf("\n1. Insert");
        printf("\n2. Search");
        printf("\n3. Delete");
        printf("\n4. Inorder");
        printf("\n5. Preorder");
        printf("\n6. Postorder");
        printf("\n7. Exit");
        printf("\nEnter choice: ");

        if(scanf("%d",&ch)!=1){
            printf("Invalid input\n");
            return 1;
        }

        switch(ch){
            case 1:
                printf("Enter value: ");
                scanf("%d",&value);
                root=insert(root,value);
                break;

            case 2:
                printf("Enter value to search: ");
                scanf("%d",&value);
                if(search(root,value)!=NULL){
                    printf("Element found\n");
                }
                else{
                    printf("Element not found\n");
                }
                break;

            case 3:
                printf("Enter value to delete: ");
                scanf("%d",&value);
                root=deleteNode(root,value);
                break;

            case 4:
                inorder(root);
                printf("\n");
                break;

            case 5:
                preorder(root);
                printf("\n");
                break;

            case 6:
                postorder(root);
                printf("\n");
                break;

            case 7:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}