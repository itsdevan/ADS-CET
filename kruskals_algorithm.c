#include<stdio.h>

int main(){
    int a[10][10],parent[10];
    int n,i,j,min,u,v;
    int count=0;
    long long cost=0;

    printf("Enter number of vertices: ");
    if(scanf("%d",&n)!=1 || n<1 || n>10){
        printf("Invalid number of vertices\n");
        return 1;
    }

    printf("Enter adjacency matrix:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(scanf("%d",&a[i][j])!=1){
                printf("Invalid input\n");
                return 1;
            }
        }
    }

    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(a[i][j]!=a[j][i]){
                printf("Graph must be undirected\n");
                return 1;
            }
        }
    }

    for(i=0;i<n;i++){
        parent[i]=i;
    }

    printf("Minimum Spanning Tree:\n");

    while(count<n-1){
        min=0;
        u=v=-1;

        // Find minimum weight edge
        for(i=0;i<n;i++){
            for(j=i+1;j<n;j++){
                if(a[i][j]!=0 && (u==-1 || a[i][j]<min)){
                    min=a[i][j];
                    u=i;
                    v=j;
                }
            }
        }

        if(u==-1){
            printf("Graph is not connected\n");
            return 0;
        }

        // Find parents
        i=u;
        while(parent[i]!=i){
            i=parent[i];
        }

        j=v;
        while(parent[j]!=j){
            j=parent[j];
        }

        // Check cycle
        if(i!=j){
            printf("%d - %d = %d\n",u,v,min);
            parent[i]=j;
            cost=cost+min;
            count++;
        }

        // Remove selected edge
        a[u][v]=0;
        a[v][u]=0;
    }

    printf("Minimum cost = %lld\n",cost);
    return 0;
}