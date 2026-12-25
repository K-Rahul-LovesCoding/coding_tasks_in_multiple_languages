#include <stdio.h>
void frequency(int n,int arr[],int flag[]){
    for(int i=0;i<n;i++){
        int count =1;
        if(flag[i]==1){
            continue;
        }
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                count++;
                flag[j]=1;
            }
        }
        printf("%d %d\n",arr[i],count);
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n],flag[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        flag[i]=0;
    }
    frequency(n,arr,flag);
} 
