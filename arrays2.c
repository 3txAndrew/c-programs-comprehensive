#include <stdio.h>

int main() {
    int n;
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    int source[n], destination[n];
    
    printf("Enter %d integers for source array:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &source[i]);
    }
    
    // Copy elements
    for (int i = 0; i < n; i++) {
        destination[i] = source[i];
    }
    
    printf("Source array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", source[i]);
    }
    printf("\n");
    
    printf("Destination array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", destination[i]);
    }
    printf("\n");
    
    return 0;
}
