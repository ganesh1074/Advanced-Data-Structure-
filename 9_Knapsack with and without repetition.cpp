#include <stdio.h>

int max(int a,int b){ return a>b?a:b; }

int main(){
    int value[]={60,100,120};
    int weight[]={10,20,30};
    int W=50, n=3;

    int i,w;
    int dp[10][50];

    for(i=0;i<=n;i++){
        for(w=0;w<=W;w++){
            if(i==0 || w==0)
                dp[i][w]=0;
            else if(weight[i-1] <= w)
                dp[i][w] = max(value[i-1] + dp[i-1][w-weight[i-1]], dp[i-1][w]);
            else
                dp[i][w] = dp[i-1][w];
        }
    }

    printf("Max value under shopping budget = %d\n", dp[n][W]);
    return 0;
}

