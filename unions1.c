#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data data;
    
    printf("Size of union Data: %zu bytes\n", sizeof(union Data));
    
    // Store integer
    data.i = 42;
    printf("Stored integer: %d\n", data.i);
    
    // Store float (overwrites integer)
    data.f = 3.14f;
    printf("Stored float: %.2f\n", data.f);
    
    // Store character (overwrites float)
    data.c = 'A';
    printf("Stored char: %c\n", data.c);
    
    // Demonstrate memory sharing
    printf("\nMemory demonstration:\n");
    data.i = 65; // ASCII for 'A'
    printf("As integer: %d\n", data.i);
    printf("As character: %c\n", data.c); // Same memory interpreted as char
    
    return 0;
}
