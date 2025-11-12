#include <stdio.h>

int main() {
    int integerVar = 42;
    float floatVar;
    
    printf("Original integer: %d\n", integerVar);
    
    // Cast to float
    floatVar = (float)integerVar;
    printf("After casting to float: %.2f\n", floatVar);
    
    // Demonstrate precision
    integerVar = 7;
    floatVar = (float)integerVar / 2;
    printf("%d / 2 as integer: %d\n", integerVar, integerVar / 2);
    printf("%d / 2 as float: %.2f\n", integerVar, floatVar);
    
    return 0;
}
