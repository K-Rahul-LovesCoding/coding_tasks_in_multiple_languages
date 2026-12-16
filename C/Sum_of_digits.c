#include <stdio.h>
int sum(int n){
    if(n==0){
        return 0;
    }
    int digit =n%10;
    n=n/10;
    return digit+sum(n);
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",sum(n));
}
