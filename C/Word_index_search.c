#include <stdio.h>
#include <string.h>
int main()
{
    char str[50000];
    char imp[50000];
    int flag=0,count=0,k=0;
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    scanf("%s",imp);
    int n = strlen(str);
    int m = strlen(imp);
    for(int i=0;i<n;i++){
        flag=0;
        if(imp[0]==str[i]){
            for(int j=i+1;j<i+m;j++){
                k++;
                if(imp[k]!=str[j]){
                    flag=1;
                    break;
                }
            }
            if(flag==0){
                count++;
                printf("Found at %d\n",i);
            }
        }
        else{
            continue;
        }
        k=0;
    }
    printf("%d",count);
    
}
