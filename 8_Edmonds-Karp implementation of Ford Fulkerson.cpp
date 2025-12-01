#include <stdio.h>
#define V 6
#define INF 9999

int min(int a,int b){ return a<b?a:b; }

int bfs(int r[V][V], int s, int t, int parent[]){
    int visited[V], q[V], f=0,r1=0,i;
    for(i=0;i<V;i++) visited[i]=0;

    q[r1++] = s;
    visited[s]=1;
    parent[s] = -1;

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
        {0,10,5,15,0,0},
        {0,0,4,0,9,15},
        {0,0,0,4,8,0},
        {0,0,0,0,16,0},
        {0,0,0,0,0,10},
        {0,0,0,0,0,0}
    };

    int r[V][V], u, v, parent[V];
    int s=0, t=5, maxflow=0, path;

    for(u=0;u<V;u++)
        for(v=0;v<V;v++)
            r[u][v] = graph[u][v];

    while(bfs(r,s,t,parent)){
        path = INF;
        for(v=t;v!=s;v=parent[v]){
            u = parent[v];
            path = min(path, r[u][v]);
        }

        for(v=t;v!=s;v=parent[v]){
            u = parent[v];
            r[u][v] -= path;
            r[v][u] += path;
        }

        maxflow += path;
    }

    printf("Max Internet Bandwidth Possible: %d Mbps\n", maxflow);
    return 0;
}

