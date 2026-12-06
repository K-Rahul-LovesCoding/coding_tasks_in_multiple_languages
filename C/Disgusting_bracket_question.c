#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char str[10000],stack[1000];
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    int n =strlen(str);
    int top=-1;
    for(int i=0;i<n;i++){
        if(str[i]=='(' || str[i]=='{' || str[i]=='['){
            top++;
            stack[top]=str[i];
        }
        else if(str[i] == ')' || str[i] == '}' || str[i] == ']'){
            if(top == -1){
                printf("no");
                return 0;
            }
            if((str[i] == ')' && stack[top] != '(') || (str[i] == '}' && stack[top] != '{') || (str[i] == ']' && stack[top] != '[')){
                printf("no");
                return 0;
            }
        top--;
        }
    }
    if(top==-1){
        printf("yes");
        return 0;
    }
    else{
        printf("no");
        return 0;
    }
}
