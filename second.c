#include<stdio.h>
#include<limits.h>
int main()
{
    int arr[]={12,10,1,35,34,35};
    int largest=INT_MIN;
    int second_largest=INT_MIN;
    for(int i=0;i<6;i++){
        if(arr[i]>largest){
            second_largest=largest;
            largest=arr[i];
        }
         else if(arr[i]>second_largest && arr[i]!=largest){
                second_largest=arr[i];
        }
    }
    printf("The second largest element in the array is:%d",second_largest);
    return 0;
}
