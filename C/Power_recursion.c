#include <stdio.h>
int sum(int n,int power){
    if(power==0){
        return 1;
    }
    power--;
    return n*sum(n,power);
}
int main()
{
    int n,power;
    scanf("%d %d",&n, &power);
    printf("%d",sum(n,power));
}
