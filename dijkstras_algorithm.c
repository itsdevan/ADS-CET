#include<stdio.h>
#include<limits.h>
#define INF LLONG_MAX

int main(){
    int cost[10][10],visited[10]={0};
    long long dist[10],min;
    int n,i,j,u,v,source;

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
            if(cost[i][j]<0){
                printf("Negative weights are not allowed\n");
                return 1;
            }
        }
    }

    printf("Enter source vertex: ");
    if(scanf("%d",&source)!=1 || source<0 || source>=n){
        printf("Invalid vertex\n");
        return 1;
    }

    for(i=0;i<n;i++){
        dist[i]=INF;
    }
    dist[source]=0;

    for(i=0;i<n;i++){
        min=INF;
        u=-1;

        for(j=0;j<n;j++){
            if(!visited[j] && dist[j]<min){
                min=dist[j];
                u=j;
            }
        }

        if(u==-1){
            break;
        }

        visited[u]=1;

        for(v=0;v<n;v++){
            if(!visited[v] && cost[u][v]!=0){
                if(dist[u]+cost[u][v]<dist[v]){
                    dist[v]=dist[u]+cost[u][v];
                }
            }
        }
    }

    printf("Shortest distances:\n");
    for(i=0;i<n;i++){
        if(dist[i]==INF){
            printf("%d to %d = Unreachable\n",source,i);
        }
        else{
            printf("%d to %d = %lld\n",source,i,dist[i]);
        }
    }

    return 0;
}