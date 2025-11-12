#include <stdio.h>

int main() {
    int n, pos, value;
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    int arr[n + 1]; // Extra space for new element
    
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter the position to insert (0 to %d): ", n);
    scanf("%d", &pos);
    
    printf("Enter the value to insert: ");
    scanf("%d", &value);
    
    // Shift elements to the right
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    
    // Insert new element
    arr[pos] = value;
    
    printf("Array after insertion: ");
    for (int i = 0; i <= n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}
