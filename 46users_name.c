//45. Make a program that inputs user name & prints its lengths:

#include <stdio.h>

// Function prototypes
void printstring(char arr[]);
int printLength(char arr[]);

int main() {
    char name[100];

    // Input the string using fgets
    printf("Enter a string: ");
    fgets(name, 100, stdin);

    // Calculate and print the length
    printf("Length is: %d\n", printLength(name));

    // Optionally print the string
    printstring(name);

    return 0;
}

// Function to calculate the length of a string
int printLength(char arr[]) {
    int count = 0;
    for (int i = 0; arr[i] != '\0'; i++) {
        if (arr[i] == '\n') { // Ignore newline character
            break;
        }
        count++;
    }
    return count;
}

// Function to print a string character by character
void printstring(char arr[]) {
    for (int i = 0; arr[i] != '\0'; i++) {
        printf("%c", arr[i]);
    }
    printf("\n");
}
