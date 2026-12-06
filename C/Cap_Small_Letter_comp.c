#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char str[10000],both[10000];
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    int n =strlen(str);
    int k=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(str[i]==tolower(str[j])){
                if(((isupper(str[i])) && (islower(str[j]))) || ((islower(str[i])) && isupper(str[j])))
                both[k]=toupper(str[i]);
                k++;
            }
        }
    }
    char great=both[0];
    for(int i=1;i<k;i++){
        if(both[i]>great){
            great=both[i];
        }
    }
    printf("%c", great);
}
