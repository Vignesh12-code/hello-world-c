#include<stdio.h>
int main()
{
    int i,vowels=0,consonants=0;
    char ch,str[100];
    printf("Enter a string\n");
    fgets(str,100,stdin);
    while(str[i]!='\0' && str[i]!='\n');
    {
        ch=str[100];
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
        {
            vowels++;
        }
        else if((ch>='a' && ch<='z') || (ch>='A' && ch<='Z'))
        {
            consonants++;
        }

    }
    printf("Vowels:%d\n",vowels);
    printf("Consonants:%d\n",consonants);
    return 0;
}
