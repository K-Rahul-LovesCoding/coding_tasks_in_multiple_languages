#include <stdio.h>
#include <string.h>
void anagram(char str[2][50000]){
    for(int i=0;i<2;i++){
        int x= strlen(str[i]);
        for(int j=0;j<x;j++){
            char temp;
            for(int k=j+1;k<x;k++){
                if(str[i][j]>str[i][k]){
                    temp=str[i][k];
                    str[i][k]=str[i][j];
                    str[i][j]=temp;
                }
            }
        }
    }
    if(strcmp(str[0],str[1])==0){
        printf("Anagrams");
    }
    else{
        printf("Non Anagrams");
    }
}
int main()
{
    char str[2][50000];
    for(int i=0;i<2;i++){
        scanf("%s",&str[i]);
    }
    anagram(str);
}
