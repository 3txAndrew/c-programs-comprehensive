#include <stdio.h>

struct Point {
    float x;
    float y;
};

float calculateDistance(struct Point p1, struct Point p2) {
    float dx = p2.x - p1.x;
    float dy = p2.y - p1.y;
    return (dx * dx + dy * dy); // Returns squared distance
    // For actual distance, you'd need sqrt, but this avoids math library
}

float calculateActualDistance(struct Point p1, struct Point p2) {
    float dx = p2.x - p1.x;
    float dy = p2.y - p1.y;
    float squared = dx * dx + dy * dy;
    
    // Simple approximation of square root
    float temp, sqrt;
    sqrt = squared / 2;
    temp = 0;
    while (sqrt != temp) {
        temp = sqrt;
        sqrt = (squared / temp + temp) / 2;
    }
    return sqrt;
}

int main() {
    struct Point point1, point2;
    
    printf("Enter coordinates for point 1 (x y): ");
    scanf("%f %f", &point1.x, &point1.y);
    
    printf("Enter coordinates for point 2 (x y): ");
    scanf("%f %f", &point2.x, &point2.y);
    
    float distance = calculateActualDistance(point1, point2);
    
    printf("Distance between points: %.2f\n", distance);
    
    return 0;
}
