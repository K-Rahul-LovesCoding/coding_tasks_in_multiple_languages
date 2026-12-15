#include <stdio.h>

int factors(int a,int b,int *h, int *l){
    int x,y,flag=0;
    if(a>b){
        x=a;
        y=b;
    }
    else{
        x=b;
        y=a;
    }
    for(int i=y;i>0;i--){
        if(x%i==0 && y%i==0){
            *h=i;
            break;
        }
    }
    int z=x;
    do{
        if(z%y==0 && z%x==0){
            *l=z;
            flag=1;
        }
        z++;
    }while(flag!=1);
    return 0;
}
int main()
{
    int a,b,HCF,LCM;
    scanf("%d %d",&a,&b);
    factors(a,b,&HCF,&LCM);
    printf("GCD: %d \nLCM: %d",HCF,LCM);
}
