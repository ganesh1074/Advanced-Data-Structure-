#include <stdio.h>

int check(int packets[], int n, int k){
    int i, suspicious=0;

    for(i=0;i<n;i++)
        if(packets[i] > 1000) suspicious++;

    return suspicious <= k;
}

int main(){
    int packets[] = {500,1500,200,1200,300};
    int k=2;

    if(check(packets,5,k))
        printf("Network Safe\n");
    else
        printf("Possible Attack Detected!\n");

    return 0;
}

