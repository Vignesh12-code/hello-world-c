#include<stdio.h>
int add (int a , int b);
int sub(int a , int b);
int mul(int a , int b);
int div (int a , int b);
int mod (int a , int b);
int main()
{
    int a,b;
    printf("Enter the values of a and b\n");
    scanf("%d%d",&a,&b);
    printf("1.Addition:%d\n",add(a,b));
    printf("2.Difference:%d\n",sub(a,b));
    printf("3.Product:%d\n",mul(a,b));
    printf("4.Quotient:%d\n",div(a,b));
    printf("5.Remainder:%d\n",mod(a,b));
    return 0;
}
int add (int a , int b)
{
    return a+b;
}
int sub(int a , int b)
{
    return a-b;
}
int mul(int a , int b)
{
    return a*b;
}
int div(int a , int b)
{
    return a/b;
}
int mod(int a , int b)
{
    return a%b;
}
