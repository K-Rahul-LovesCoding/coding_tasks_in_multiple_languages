#include <stdio.h>
#include <string.h>
#include <stdlib.h>
char *reverse(char str[],char arr[],int i,int k){
    if(i<0){
        arr[k]='\0';
        return 0;
    }
    else{
        arr[k]=str[i];
        i--;
        k++;
        reverse(str,arr,i,k);
    }
}
int main()
{
    char str[50000];
    scanf("%s",str);
    int n=strlen(str);
    int i=n-1;
    int k=0;
    char *arr=malloc((n+1)*sizeof(char));
    reverse(str,arr,i,k);
    printf("%s",arr);
}
