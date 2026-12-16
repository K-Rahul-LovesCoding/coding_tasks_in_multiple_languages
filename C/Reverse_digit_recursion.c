#include <stdio.h>
int reverse(int n){
    static float unit=0.1;
    if(n==0){
        return 0;
    }
    int digit=n%10;
    n=n/10;
    int x = reverse(n);
    unit=unit*10;
    return digit*unit+x;
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",reverse(n));
}
