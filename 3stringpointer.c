/* String using pointers*/
//char*str = 'Hello world";
// Store string in  memory & the assigned addrees is started in to char pointer 'str'
//Char*str = 'Hello world"; // can be reinitalized
//Char str[]= 'Hello world";  // cannot be reinitalized

#include <stdio.h>

// Function to print a string character by character
void printstring(char arr[]);

int main()
{
    // Declaring a pointer to a string literal
    char *canChange = "Hello World";
    puts(canChange); // Prints the string

    // Reassigning pointer to another string
    canChange = "Hello";
    puts(canChange); // Prints the new string

    // Note: Uncommenting the following line will cause a compilation error.
    // char canNotChange[] = "Hello World";

    return 0;
}

// Function implementation
void printstring(char arr[]) {
    for (int i = 0; arr[i] != '\0'; i++) {
        printf("%c", arr[i]);
    }
    printf("\n");
}
