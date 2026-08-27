#include<stdio.h>
#include<math.h>
struct Point{
float x;
float y;
};
int main()
{
    struct Point p1,p2;
    float distance;
    printf("Enter the cooordinates of point p1:\n");
    scanf("%f%f",&p1.x,&p1.y);
    printf("Enter the coordinates of point p2:\n");
    scanf("%f%f",&p2.x,&p2.y);
    distance=sqrt((p1.x-p2.x)*(p1.x-p2.x)+(p1.y-p2.y)*(p1.y-p2.y));
    printf("The distanjce between the two points is %.2f",distance);
    return 0;
}
