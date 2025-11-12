
#include <stdio.h>

typedef int Integer;

int main() {
    Integer a, b, sum, product;
    
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    
    sum = a + b;
    product = a * b;
    
    printf("Sum: %d\n", sum);
    printf("Product: %d\n", product);
    
    return 0;
}
