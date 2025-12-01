#include <stdio.h>

int main(){
    char text[]="aaaabbc";
    int freq[256]={0}, i;

    for(i=0;text[i];i++) freq[(int)text[i]]++;

    printf("Character frequencies (used for Compression):\n");
    for(i=0;i<256;i++)
        if(freq[i]>0)
            printf("%c : %d\n", i, freq[i]);

    return 0;
}

