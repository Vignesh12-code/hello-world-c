#include <stdio.h>

typedef struct {
    float length;
    float width;
    float area;
} Rectangle;

// Function Prototypes
void input(int n, Rectangle rects[n]);
void calculate_area(int n, Rectangle rects[n]);
int findLargestArea(int n, Rectangle rects[n]);
void output(int n, int largestIndex, Rectangle rects[n]);

int main() {

    int n;

    printf("Enter number of rectangles:\n");
    scanf("%d", &n);

    Rectangle rects[n];

    input(n, rects);
    calculate_area(n, rects);
    int largestIndex = findLargestArea(n, rects);
    output(n, largestIndex, rects);

    return 0;
}

// Function to input length and width
void input(int n, Rectangle rects[n]) {
    for(int i = 0; i < n; i++) {
        printf("\nEnter length and width of rectangle %d:\n", i + 1);
        scanf("%f %f", &rects[i].length, &rects[i].width);
    }
}

// Function to calculate area
void calculate_area(int n, Rectangle rects[n]) {
    for(int i = 0; i < n; i++) {
        rects[i].area = rects[i].length * rects[i].width;
    }
}

// Function to find index of rectangle with largest area
int findLargestArea(int n, Rectangle rects[n]) {
    int largestIndex = 0;

    for(int i = 1; i < n; i++) {
        if(rects[i].area > rects[largestIndex].area) {
            largestIndex = i;
        }
    }

    return largestIndex;
}

// Function to display results
void output(int n, int largestIndex, Rectangle rects[n]) {
    printf("\nAreas of all rectangles:\n");

    for(int i = 0; i < n; i++) {
        printf("Rectangle %d: Area = %.2f\n", i + 1, rects[i].area);
    }

    printf("\nRectangle with Largest Area:\n");
    printf("Rectangle %d with Area = %.2f\n", largestIndex + 1, rects[largestIndex].area);
}
