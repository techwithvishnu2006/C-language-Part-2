// Write a string first name & last name to store detalis of user &printf all character using a loop:

#include <stdio.h>

void printstring(char arr[]);

int main() {
    char firstName[] = "Vishnu";
    char lastName[] = "Sahu";

    // Calling the function to print both strings
    printstring(firstName);
    printf(" "); // Adding a space between first and last name
    printstring(lastName);
    printf("\n"); // Adding a newline for better formatting

    return 0;
}

void printstring(char arr[]) {
    for (int i = 0; arr[i] != '\0'; i++) {
        printf("%c", arr[i]);
    }
}

