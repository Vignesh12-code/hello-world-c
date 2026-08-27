#include<stdio.h>
int main()
{
    int a=2;
    int b=4;
    int *p=&a;
    int *q=&b;
    int sum=*p +*q;
    printf("The sum of 2 numbers is %d",sum);
    return 0;
}
