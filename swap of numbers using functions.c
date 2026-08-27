#include<stdio.h>
void swap(int,int);
int main()
{
    int a=10,b=20;
    printf("Before Swapping\n");
    printf("a=%d,b=%d\n",a,b);
    swap(a,b);
    printf("After Swapping\n");
    printf("a=%d,b=%d",a,b);
}
void swap(int x,int y)
{
    int temp=x;
    x=y;
    y=temp;
    printf("Inside Function\n");
    printf("a==%d,b=%d",x,y);
}
