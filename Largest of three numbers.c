
#include <stdio.h>

int main() {
    int n,sum=0;
    printf("How many elements do you want");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++) {
        printf("Enter element at index %d: ",i);
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++) {
      sum = sum + a[i];
    }
    for(int i=0;i<n-1;i++) {
      printf("%d + ",a[i]);
    }
    printf("%d = %d\n",a[n-1],sum);
    return 0;
}
