#include <stdio.h>
float cost(float price,float gst){
    price=price+(price*gst/100);
    printf("total %.2f\n",price);
}
float rebate(float price){
    printf("rebate %.2f\n",price*0.05);
    price=price-(price*0.05);
    printf("price %.2f\n",price);
    return price;
}
int main()
{
    int num;
    scanf("%d",&num);
    for(int i=0;i<num;i++){
        int n,rate;
        scanf("%d %d",&n,&rate);
        float price= rate*n;
        float gst;
        scanf("%f",&gst);
        printf("%.2f\n",price);
        if(price>10000){
            price = rebate(price);
            cost(price,gst);
        }
        else{
            cost(price,gst);
        }
        printf("\n\n\n");
    }
}
