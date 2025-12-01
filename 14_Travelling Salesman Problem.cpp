#include <stdio.h>

int main(){
    int dist[4][4]={{0,10,15,20},{10,0,35,25},{15,35,0,30},{20,25,30,0}};
    int path[]={0,1,2,3,0};
    int cost=0, i;

    for(i=0;i<4;i++)
        cost += dist[path[i]][path[i+1]];

    printf("Delivery Route Cost: %d\n", cost);
    return 0;
}

