#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int binary(int arr[],int n,int *k){
    if(n==0){
        arr[*k]=0;
        (*k)++;
        return 0;
    }
    else if(n==1){
        arr[*k]=1;
        (*k)++;
        return 0;
    }
    arr[*k]=n%2;
    (*k)++;
    return binary(arr,n/2,k);
}
int main()
{
    int n;
    scanf("%d",&n);
    int k=0;
    int arr[50000];
    *arr=(100*sizeof(int));
    binary(arr,n,&k);
    for(int i=k-1;i>=0;i--){
        printf("%d",arr[i]);
    }
}
