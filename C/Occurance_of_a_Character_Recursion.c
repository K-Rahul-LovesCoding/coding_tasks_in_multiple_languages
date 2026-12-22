#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int occurance(char str[],int i,int count,char x){
    if(i<0){
        return count;
    }
    else{
        if(x==str[i]){
            count++;
        }
        i--;
        occurance(str,i,count,x);
    }
}
int main()
{
    char str[50000];
    scanf("%s",str);
    int n=strlen(str);
    int i=n-1;
    int count=0;
    char x;
    getchar();
    scanf("%c",&x);
    printf("%d",occurance(str,i,count,x));
}
