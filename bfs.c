#include<stdio.h>
int adj[100][100],visited[100]={0};
int queue[100],n;

void bfs(int start){
    int front=0,rear=0,v;

    queue[rear]=start;
    visited[start]=1;

    while(front<=rear){
        v=queue[front];
        front++;
        printf("%d ",v);

        for(int i=0;i<n;i++){
            if(adj[v][i]==1 && visited[i]==0){
                rear++;
                queue[rear]=i;
                visited[i]=1;
            }
        }
    }
}

int main(){
    int start;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter adjacency matrix:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&adj[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d",&start);

    printf("BFS Traversal: ");
    bfs(start);

    return 0;
}