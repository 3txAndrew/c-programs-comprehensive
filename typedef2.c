#include <stdio.h>

typedef struct {
    float x;
    float y;
    float z;
} Vector;

Vector addVectors(Vector v1, Vector v2) {
    Vector result;
    result.x = v1.x + v2.x;
    result.y = v1.y + v2.y;
    result.z = v1.z + v2.z;
    return result;
}

int main() {
    Vector vec1, vec2, sum;
    
    printf("Enter coordinates for vector 1 (x y z): ");
    scanf("%f %f %f", &vec1.x, &vec1.y, &vec1.z);
    
    printf("Enter coordinates for vector 2 (x y z): ");
    scanf("%f %f %f", &vec2.x, &vec2.y, &vec2.z);
    
    sum = addVectors(vec1, vec2);
    
    printf("Vector sum: (%.2f, %.2f, %.2f)\n", sum.x, sum.y, sum.z);
    
    return 0;
}
