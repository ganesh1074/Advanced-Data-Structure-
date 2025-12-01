#include <stdio.h>
#define V 6

int min(int a,int b){ return a<b?a:b; }

int bfs(int r[V][V], int s, int t, int parent[]) {
    int visited[V], q[V], f=0, r1=0, i;
    for(i=0;i<V;i++) visited[i]=0;

    q[r1++] = s;
    visited[s]=1;
    parent[s]=-1;

    while(f<r1){
        int u = q[f++];
        for(i=0;i<V;i++){
            if(!visited[i] && r[u][i] > 0){
                q[r1++] = i;
                parent[i] = u;
                visited[i] = 1;

                if(i==t) return 1;
            }
        }
    }
    return 0;
}

int main(){
    int graph[V][V] = {
        {0,10,15,0,0,0},
        {0,0,10,5,0,0},
        {0,5,0,0,20,0},
        {0,0,5,0,0,10},
        {0,0,0,5,0,15},
        {0,0,0,0,0,0}
    };

    int r[V][V], parent[V], u,v;
    int maxflow=0, path, s=0, t=5;

    for(u=0;u<V;u++)
        for(v=0;v<V;v++)
            r[u][v] = graph[u][v];

    while(bfs(r,s,t,parent)){
        path = 9999;
        for(v=t;v!=s;v=parent[v]){
            u = parent[v];
            if(r[u][v] < path) path = r[u][v];
        }

        for(v=t;v!=s;v=parent[v]){
            u = parent[v];
            r[u][v] -= path;
            r[v][u] += path;
        }

        maxflow += path;
    }

    printf("Maximum Water Flow: %d units\n", maxflow);
    return 0;
}

