#include<stdio.h>
typedef struct{
int length;
int width;
int area;
}Rectangle;
Rectangle input();
int calculate_area(Rectangle rect);
int compare_areas(Rectangle r1,Rectangle r2,Rectangle r3);
void output(int result,Rectangle r1,Rectangle r2,Rectangle r3);
int main()
{
    Rectangle r1,r2,r3;
    int Result;
    printf("Enter thee details of Rectangle 1\n");
    r1=input();
    r1.area=calculate_area(r1);
    printf("Enter thee details of Rectangle \n");
    r2=input();
    r2.area=calculate_area(r2);
    printf("Enter thee details of Rectangle 3\n");
    r3=input();
    r3.area=calculate_area(r3);
    Result=compare_areas(r1,r2,r3);
    output(Result,r1,r2,r3);
    return 0;
}
Rectangle input()
{
    Rectangle rect;
    printf("Enter length\n");
    scanf("%d",&rect.length);
    printf("Enter width\n");
    scanf("%d",&rect.width);
    return rect;
}
int calculate_area(Rectangle rect)
{
    return rect.length*rect.width;
}
int compare_areas(Rectangle r1,Rectangle r2,Rectangle r3)
{
    if(r1.area>r2.area && r1.area>r3.area)
        return 1;
    else if(r2.area>r1.area && r2.area>r3.area)
        return 2;
    else if(r3.area>r1.area && r3.area>r2.area)
        return 3;
    else if(r1.area==r2.area && r1.area>r3.area)
        return 12;
    else if(r1.area==r3.area && r1.area>r2.area)
        return 13;
    else if(r2.area==r3.area && r2.area>r1.area)
        return 23;
    else
        return 123;
}
void output(int Result,Rectangle r1,Rectangle r2,Rectangle r3)
{
    printf("Result:\n");
    if(Result==1)
        printf("Rectangle 1 ha the largest area:%d\n",r1.area);
    else if(Result==2)
        printf("Rectangle 2 has the largest area:%d\n",r2.area);
    else if(Result==3)
        printf("Rectangle 3 has the largest area:%d\n",r3.area);
    else if(Result==12)
        printf("Rectangle 1 and 2 have the same area:%d\n",r1.area);
    else if(Result==13)
        printf("Rectangle 1 and 3 have the same area:%d\n",r1.area);
    else if(Result==23)
        printf("Rectangle 2 and 3 have the same area:%d\n",r2.area);
    else
        printf("All the rectangles have  the same area:%d\n",r1.area);
}

