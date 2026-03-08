#include<stdio.h>
#define infinity 999

void dijkstra(int n,int v,int cost[10][10],int dist[]){
    int i,u,count,w,flag[10],min;
    for(i=0;i<n;i++){
        flag[i]=0;
        dist[i]=cost[v][i];
    }
    dist[v]=0;
    flag[v]=1;
    count=1;
    while(count<n){
        min=infinity;
        u=-1;
        for(w=0;w<n;w++){
            if(!flag[w] && dist[w]<min && dist[w]!=min){
                min=dist[w];
                u=w;
            }
        }
        if(u==-1) break;
        flag[u]=1;
        count++;
        for(w=0;w<n;w++){
       
            if(!flag[w] && (dist[u]+cost[u][w]<dist[w]) && dist[w]!=min){
                dist[w]=dist[u]+cost[u][w];
            }
        }
    }
}

int main(){
    int n,v,i,j,cost[10][10],dist[10];
    printf("Enter the Number of Nodes:\n");
    scanf("%d",&n);
    printf("Enter the Cost Matrix(use 0 for no direct path):\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&cost[i][j]);
            if(cost[i][j]==0)
                cost[i][j]=infinity;
        }
    }
    printf("Enter the Source Node(0 to %d):\n",n-1);
    scanf("%d",&v);
    if(v<0||v>=n){
        printf("Invalid Source Node.\n");
        return 1;
    }
    dijkstra(n,v,cost,dist);
    printf("Shortest path(s) from Node %d:\n",v);
    for(i=0;i<n;i++){
        if(i!=v){
            
            printf("%d -> %d, cost = %d\n", v, i, dist[i]);
        }
    }
    return 0;
}
