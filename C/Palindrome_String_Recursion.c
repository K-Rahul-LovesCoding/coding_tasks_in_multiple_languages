#include <stdio.h>
#include <string.h>
#include <stdlib.h>
char *palindrome(char str[],char reverse[],int i,int k){
    if(i<0){
        reverse[k]='\0';
        return 0;
    }
    else{
        reverse[k]=str[i];
        i--;
        k++;
        palindrome(str,reverse,i,k);
    }
}
int main()
{
    char str[50000];
    scanf("%s",str);
    int n=strlen(str);
    int i=n-1;
    int k=0,flag=0;
    char *reverse=malloc((n+1)*sizeof(char));
    palindrome(str,reverse,i,k);
    for(int i=0;i<n;i++){
        if(reverse[i]!=str[i]){
            flag=1;
            printf("Not Palindrome");
            return 0;
        }
    }
    if(flag==0){
        printf("Panlindrome");
    }
}
