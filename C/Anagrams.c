#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100],str2[100];
    scanf("%s %s",str1,str2);
    int l1=strlen(str1);
    int l2=strlen(str2);
    int count=0;
    if(l1!=l2){
        printf("no");
        return 0;
    }
    int lol[l1];
    for(int i=0;i<l1;i++){
        lol[i]=0;
    }
    for(int i=0;i<l1;i++){
        for(int j=0;j<l2;j++){
            if((str1[i]==str2[j]) && (lol[j]!=1)){
                count++;
                lol[j]=1;
                break;
            }
        }
    }
    if(count==l1){
        printf("yeah");
    }
    else{
        printf("no");
    }
}
