#include <stdio.h>
#include <string.h>

int max(int a,int b){ return a>b?a:b; }

int badChar[256];

void badCharTable(char *pat){
    int i;
    for(i=0;i<256;i++) badChar[i] = -1;
    for(i=0; pat[i]; i++) badChar[(int)pat[i]] = i;
}

int main(){
    char text[]="google search engine uses fast algorithms";
    char pat[]="search";
    int m=strlen(pat), n=strlen(text);
    int s=0, j;

    badCharTable(pat);

    while(s <= n-m){
        j=m-1;
        while(j>=0 && pat[j]==text[s+j]) j--;

        if(j<0){
            printf("Pattern found at index %d\n", s);
            s += (s+m < n) ? m-badChar[text[s+m]] : 1;
        } else {
            s += max(1, j-badChar[text[s+j]]);
        }
    }
    return 0;
}

