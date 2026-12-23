#include <stdio.h>
int distinct(int n,int str[]){
    int flag[5000];
    int arrr[5000];
    int k=0;
    for(int i=0;i<n;i++){
        flag[i]=0;
    }
    for(int i=0;i<n;i++){
        if(flag[i]==1){
            continue;
        }
        arrr[k]=str[i];
        k++;
        for(int j=i+1;j<n;j++){
            if(str[i]==str[j]){
                flag[j]=1;
            }
        }
    }
    for(int i=0;i<k;i++){
        int temp=0;
        for(int j=i+1;j<k;j++){
            if(arrr[i]<arrr[j]){
                temp=arrr[i];
                arrr[i]=arrr[j];
                arrr[j]=temp;
            }
        }
    }
    if(k==1){
        return -1;
    }
    else{
        return arrr[1];
    }
}
int main()
{
    int n,arr[50000];
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("%d",distinct(n,arr));
}
