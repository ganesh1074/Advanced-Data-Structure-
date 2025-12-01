#include <stdio.h>
#include <string.h>

int lps[20];

void computeLPS(char *pat){
    int i=1, len=0, m=strlen(pat);
    lps[0]=0;

    while(i<m){
        if(pat[i]==pat[len])
            lps[i++] = ++len;
        else if(len != 0)
            len = lps[len-1];
        else
            lps[i++] = 0;
    }
}

int main(){
    char text[]="this assignment has similar content";
    char pat[]="similar";

    computeLPS(pat);

    int i=0,j=0, n=strlen(text), m=strlen(pat);

    while(i<n){
        if(text[i]==pat[j]){
            i++; j++;
        }
        if(j==m){
            printf("Match found at index %d\n", i-j);
            j = lps[j-1];
        } else if(i<n && text[i]!=pat[j]){
            if(j!=0) j = lps[j-1];
            else i++;
        }
    }
    return 0;
}

