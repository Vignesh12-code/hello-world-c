#include<stdio.h>
void read_array(int n,int arr[]);
void print_array(int n,int arr[]);
void swap_array(int n,int a[n],int b[n]);
int main()
{
    int n;
    scanf("%d",&n);
    if(n<=0)
    {
        printf("Invalid Input");
        return 0;
    }
    int a[n],b[n];
    read_array(n,a);
    read_array(n,b);
    swap_array(n,a,b);
    print_array(n,a);
    printf("\n");
    print_array(n,b);
    return 0;
}
void read_array(int n,int arr[])
{
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
}
void print_array(int n,int arr[])
{
    for(int i=0;i<n;i++)
    {
        printf("%d",arr[i]);
        if(i<n-1)
        {
            printf(" ");
        }
    }
}
void swap_array(int n,int a[n],int b[n])
{
    for(int i=0;i<n;i++)
    {
        int temp=a[i];
        a[i]=b[i];
        b[i]=temp;
    }
}
