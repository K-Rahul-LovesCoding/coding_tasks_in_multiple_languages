#include <stdio.h>
int sum(int n,int count){
    count++;
    if(n==0){
        return 0;
    }
    if(count%2==0){
        return(n%10+sum(n/10,count));
    }
    else{
        return sum(n/10,count);
    }

}
int main()
{
    int n,count=0;
    scanf("%d",&n);
    printf("%d",sum(n,count));
}
