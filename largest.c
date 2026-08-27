#include<stdio.h>
int main()
{
    int arr[]={3,6,5,9,4,10};
    int *p;
    int n=5;
    p=arr;
    while(n>=0)
    {
        printf("%d ",*p);
        p++;
        n--;
    }
    return 0;
}
