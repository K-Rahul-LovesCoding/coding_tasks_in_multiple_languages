#include <stdio.h>
int distinct(int n,int arr[]){
    int flag=0,count=0;
    for(int i=0;i<n;i++){
        for(int j=arr[i]-1;j>1;j--){
            if(arr[i]%j==0){
                flag=1;
            }
        }
        if(flag==1){
            flag=0;
            continue;
        }
        else{
            count++;
        }
    }
    return count;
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
