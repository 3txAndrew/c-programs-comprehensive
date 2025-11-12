#include <stdio.h>

enum ErrorCode {SUCCESS, FILE_NOT_FOUND, PERMISSION_DENIED, OUT_OF_MEMORY};

enum ErrorCode simulateOperation(int scenario) {
    switch(scenario) {
        case 0:
            return SUCCESS;
        case 1:
            return FILE_NOT_FOUND;
        case 2:
            return PERMISSION_DENIED;
        case 3:
            return OUT_OF_MEMORY;
        default:
            return SUCCESS;
    }
}

int main() {
    int scenario;
    
    printf("Enter scenario (0-3): ");
    scanf("%d", &scenario);
    
    enum ErrorCode result = simulateOperation(scenario);
    
    switch(result) {
        case SUCCESS:
            printf("Operation completed successfully.\n");
            break;
        case FILE_NOT_FOUND:
            printf("Error: File not found.\n");
            break;
        case PERMISSION_DENIED:
            printf("Error: Permission denied.\n");
            break;
        case OUT_OF_MEMORY:
            printf("Error: Out of memory.\n");
            break;
    }
    
    return 0;
}
