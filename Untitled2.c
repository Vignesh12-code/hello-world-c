
#include<stdio.h>
int main()
{
    int num,i=2,isPrime=1;
    printf("Enter a number\n");
    scanf("%d",&num);
    if(num==0)
    {
        printf("C");
        return 0;
    }
    else if(num==1)
    {
        printf("composite");
        return 0;
    }
    for(i=2;i<=num/2;i++)
    {
        if(num%i==0)
        {
            isPrime=0;
            break;
        }
    }
    if(isPrime)
    {

        printf("%d is a prime number\n",num);
    }
    else
    {
        printf("%d is not a prime number\n",num);
    }
    return 0;
}
