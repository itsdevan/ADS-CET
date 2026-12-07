#include<stdio.h>

int main(){
    int n,i,j,u,v;
    int cost[10][10],visited[10]={0};
    int min,edges=0;
    long long mincost=0;

    printf("Enter number of vertices: ");
    if(scanf("%d",&n)!=1 || n<1 || n>10){
        printf("Invalid number of vertices\n");
        return 1;
    }

    printf("Enter cost matrix:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(scanf("%d",&cost[i][j])!=1){
                printf("Invalid input\n");
                return 1;
            }
        }
    }

    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(cost[i][j]!=cost[j][i]){
                printf("Graph must be undirected\n");
                return 1;
            }
        }
    }

    visited[0]=1;
    printf("Edges in Minimum Spanning Tree:\n");

    while(edges<n-1){
        min=0;
        u=v=-1;

        for(i=0;i<n;i++){
            if(visited[i]){
                for(j=0;j<n;j++){
                    if(!visited[j] && cost[i][j]!=0){
                        if(v==-1 || cost[i][j]<min){
                            min=cost[i][j];
                            u=i;
                            v=j;
                        }
                    }
                }
            }
        }

        if(v==-1){
            printf("Graph is not connected\n");
            return 0;
        }

        printf("%d - %d : %d\n",u,v,min);
        mincost+=min;
        visited[v]=1;
        edges++;
    }

    printf("Minimum cost = %lld\n",mincost);
    return 0;
}