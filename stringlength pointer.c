#include<stdio.h>
int stringlength(char *str)
{
    int count=0;
    while(*str != '\0')
    {
        count++;
        str++;
    }
    return count-1;

}
int main()
{
    char str[100];
    printf("Enter a name:");
    fgets(str,100,stdin);
    int count=stringlength(str);
    printf("The length of the string is %d",count);
    return 0;
}
