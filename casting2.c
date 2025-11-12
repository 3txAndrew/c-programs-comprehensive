#include <stdio.h>

int main() {
    double doubleVar = 3.9999;
    int intVar;
    
    printf("Original double: %.4f\n", doubleVar);
    
    // Explicit cast to int (truncation)
    intVar = (int)doubleVar;
    printf("After casting to int: %d\n", intVar);
    
    // More examples
    double numbers[] = {2.5, 9.99, -4.7, 0.3};
    
    printf("\nTruncation examples:\n");
    for (int i = 0; i < 4; i++) {
        printf("Double: %.2f -> Integer: %d\n", numbers[i], (int)numbers[i]);
    }
    
    return 0;
}
