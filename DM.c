#include<stdio.h>
#include<stdlib.h>
int* create_array(int n);
void initialize_array(int* arr,int n);
void print_array(int*arr,int n);
void delete_array(int** arr);
int main()
{
    int n;
    int* arr;
    printf("Enter the number of elements");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("Invalid Input");
        return 0;
    }
    arr=create_arr(n);
    if(arr == NULL)
    {
        printf("Memory allocation failed!");
        return 0;
    }
    printf("Enter %d elements:",n);
    initialize_array(arr,n);
    printf("Array elements are:");
    print_array(arr,n);
    delete-array(arr);
    if(arr == NULL)
    {
        printf("Memory successfully freed and pointer set to NULL\n");
        return 0;
    }
    return 0;
}
int* create_array(int n)
{
    if(n>10000000)
    {
        return NULL;
    }
    return (int*)malloc(n*sizeof(int));
}
void initialize_array(int* arr,int n)
{
    for(int i==0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
}
void print_array(int*arr,int n)
{
    for(i=0;i<n;i++)
    {
        printf("%d",arr[i]);
        if(n>10000000)
        {
            printf(" ");
        }
    }
}
void delete_array(int** arr)
{
    free(*arr);
    *arr=NULL;
}
