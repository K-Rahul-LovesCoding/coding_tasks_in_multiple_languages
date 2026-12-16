#include <stdio.h>
int printnumber(int n){
    if(n==0){
        return 0;
    }
    printf("%d",n);
    printnumber(n-1);
    return 0;
}
int main()
{
    int n;
    scanf("%d",&n);
    printnumber(n);
}
