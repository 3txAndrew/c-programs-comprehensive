#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int count[256] = {0}; // ASCII characters
    
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    
    // Remove newline character
    str[strcspn(str, "\n")] = '\0';
    
    // Count occurrences
    for (int i = 0; str[i] != '\0'; i++) {
        count[(int)str[i]]++;
    }
    
    printf("Character occurrences:\n");
    for (int i = 0; i < 256; i++) {
        if (count[i] > 0) {
            printf("'%c': %d\n", (char)i, count[i]);
        }
    }
    
    return 0;
}
