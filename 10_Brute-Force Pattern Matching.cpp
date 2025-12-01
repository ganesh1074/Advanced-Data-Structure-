#include <stdio.h>
#include <string.h>

int main(){
    char text[]="hello this is a document";
    char pat[]="doc";
    int i,j, t=strlen(text), p=strlen(pat);

    for(i=0;i<=t-p;i++){
        for(j=0;j<p;j++)
            if(text[i+j] != pat[j]) break;

        if(j==p) printf("Word found at index %d\n", i);
    }

    return 0;
}

