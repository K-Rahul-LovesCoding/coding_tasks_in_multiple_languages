#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int even(int n){
    if(n==0){
        return 0;
    }
    if(n%2==0){
        return n%10+even(n/10); 
    }
    else{
        return even(n/10);
    }
}
int main()
{
    int n=0;
    scanf("%d",&n);
    printf("%d",even(n));
}
