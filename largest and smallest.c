#include<stdio.h>
int main()
{
    int n,i;
    int arr[100];
    printf("Enter number of elements\n");
    scanf("%d",&n);
    printf("Enter %d elements",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int largest=arr[0];
    int smallest=arr[0];
    for(i=1;i<n;i++)
    {
        if(largest<arr[i])
        {
            largest=arr[i];
        }
        if(smallest>arr[i])
        {
            smallest=arr[i];
        }
    }
    printf("Largest number is %d\n",largest);
    printf("Smallest number is %d\n",smallest);
    return 0;
}
