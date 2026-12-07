#include <stdio.h>
#include <string.h>
int main()
{
    char str[50000];
    char smp[50000];
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]= '\0';
    int n= strlen(str);
    int count=0;
    for(int i=0;i<n;i++){
        smp[i]=0;
    }
    for(int i=0;i<n;i++){
        if(smp[i]==1 || str[i]==' '){
            continue;
        }
        for(int j=0;j<n;j++){
            if(str[i]==str[j]){
                count++;
                smp[j]=1;
            }
        }
        printf("%c - %d\n",str[i],count);
        count=0;
    }
}
