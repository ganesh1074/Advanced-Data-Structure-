#include <stdio.h>

#define MAX 30

int parent[MAX];

int find(int i) {
    while (parent[i]) i = parent[i];
    return i;
}

int uni(int i, int j) {
    if (i != j) {
        parent[j] = i;
        return 1;
    }
    return 0;
}

int main() {
    int cost[5][5] = {
        {999, 2, 999, 6, 999},
        {2, 999, 3, 8, 5},
        {999, 3, 999, 999, 7},
        {6, 8, 999, 999, 9},
        {999, 5, 7, 9, 999}
    };

    int ne = 1, min, a, b, u, v, total = 0;

    while (ne < 5) {
        min = 999;
        for (a = 0; a < 5; a++)
            for (b = 0; b < 5; b++)
                if (cost[a][b] < min) {
                    min = cost[a][b];
                    u = a; v = b;
                }

        if (uni(find(u), find(v))) {
            printf("%d - %d : %d\n", u, v, min);
            total += min;
            ne++;
        }
        cost[u][v] = cost[v][u] = 999;
    }
    printf("Total Cost: %d", total);
}

