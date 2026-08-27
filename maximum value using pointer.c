#include<stdio.h>
int maximum(int *p,int *q)
{
    if(*p>*q){
        return *p;
    }
    else{
        return *q;
    }
}
int main()
{
    int a,b,max;
    printf("Enter 2 numbers:");
    scanf("%d %d",&a,&b);
    max=maximum(&a,&b);
    printf("The maximum number is %d\n",max);
    return 0;
}
