#include <stdio.h>
#define INF 9999
#define V 5

int main() {
    int gps[V][V] = {
        {0, 10, 0, 30, 100},
        {10, 0, 50, 0, 0},
        {0, 50, 0, 20, 10},
        {30, 0, 20, 0, 60},
        {100, 0, 10, 60, 0}
    };

    int dist[V], visited[V];
    int i, j, count, min, u;

    for (i = 0; i < V; i++) {
        dist[i] = INF;
        visited[i] = 0;
    }

    dist[0] = 0;  

    for (count = 0; count < V - 1; count++) {
        min = INF;
        for (i = 0; i < V; i++)
            if (!visited[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }

        visited[u] = 1;

        for (j = 0; j < V; j++)
            if (!visited[j] && gps[u][j] && dist[u] + gps[u][j] < dist[j])
                dist[j] = dist[u] + gps[u][j];
    }

    printf("Shortest route from Home to all Cities:\n");
    for (i = 0; i < V; i++)
        printf("City %d : %d km\n", i, dist[i]);

    return 0;
}

