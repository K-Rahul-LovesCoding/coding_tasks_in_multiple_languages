#include <stdio.h>
#include <string.h>
int main()
{
    char str[10000],reverse[10000];
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    int n =strlen(str);
    for(int i=0;i<n;i++){
        reverse[i]=str[n-1-i];
    }
    for(int i=0;i<n;i++){
        if(reverse[i]!=str[i]){
            printf("non vulnarable");
            return 0;
        }
    }
    printf("vulnarable");
}
