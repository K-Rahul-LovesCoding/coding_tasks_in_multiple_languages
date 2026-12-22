#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int gcd(int n,int str[],int k){
    int flag=0;
    for(int i=0;i<n;i++){
        if(str[i]%k!=0){
            flag=1;
        }
    }
    if(flag==1){
        k--;
        return gcd(n,str,k);
    }
    else{
        return k;
    }
}
int main(){
    int n=0,str[50000];
    scanf("%d",&n);
    int temp=0;
    for(int i=0;i<n;i++){
        scanf("%d",&str[i]);
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(str[i]>str[j]){
                temp=str[i];
                str[i]=str[j];
                str[j]=temp;
            }
        }
    }
    int k=str[0];
    printf("%d",gcd(n,str,k));
}
