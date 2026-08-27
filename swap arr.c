#include<stdio.h>
void read_array(int n,int arr[]);
void print_array(int n,int arr[]);
void swap_array(int n,int a[n],int b[n]);
int main()
{
    int n;
    printf("Enter number of elements:");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("Invalid array size!");
        return 0;
    }
    int a[n],b[n];
    read_array(n,a);
    read_array(n,b);
    swap_array(n,a,b);
    print_array()
}
