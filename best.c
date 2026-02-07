//check if a file exists before reading form it:

#include <stdio.h>

int main() {
    FILE *fptr;
    fptr = fopen("test.txt", "r"); // Open file in read mode
    if (fptr == NULL) {
        printf("File doesn't exist\n");
    } 
    else {
        printf("File opened successfully\n");
        fclose(fptr); // Close the file
    }
    return 0;
}
