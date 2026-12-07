#include<stdio.h>
int main(){
    int adj[100][100],indegree[100]={0};
    int queue[100],front=0,rear=-1;
    int n,i,j,u,count=0;
    printf("Enter number of vertices: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid number of vertices\n");
        return 1;
    }
    printf("Enter adjacency matrix:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&adj[i][j]);
            if(adj[i][j]==1)
                indegree[j]++;
        }
    }
    for(i=0;i<n;i++){
        if(indegree[i]==0){
            rear++;
            queue[rear]=i;
        }
    }
    printf("Topological order: ");
    while(front<=rear){
        u=queue[front];
        front++;
        printf("%d ",u);
        count++;
        for(j=0;j<n;j++){
            if(adj[u][j]==1){
                indegree[j]--;
                if(indegree[j]==0){
                    rear++;
                    queue[rear]=j;
                }
            }
        }
    }
    if(count!=n)
        printf("\nGraph contains a cycle");
    return 0;
}
