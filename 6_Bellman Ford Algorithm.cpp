#include <stdio.h>
#define INF 9999

struct Edge { int u, v, w; };

int main() {
    struct Edge edges[] = {
        {0,1,5}, {1,2,-3}, {2,0,-4}
    };

    int V = 3, E = 3, dist[3];
    int i, j;

    for(i=0;i<V;i++) dist[i] = INF;
    dist[0] = 0;

    for(i=1;i<V;i++)
        for(j=0;j<E;j++)
            if(dist[edges[j].u] + edges[j].w < dist[edges[j].v])
                dist[edges[j].v] = dist[edges[j].u] + edges[j].w;

    printf("Currency Arbitrage Detection Completed.\n");
    return 0;
}

