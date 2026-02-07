/*Standard Library Functio */  //<String.h>
//1. Strlen(str):- Cunt number of characters exluding '\0'

#include<stdio.h>
#include<string.h>

// Function to print the string
void printstring(char arr[]);

// Function to count the length of the string
int countlength(char arr[]);

int main()
{
    char name[] = "Vishnu";
    int length = countlength(name);  // Use the correct function
    printf("Length is: %d\n", length);
    return 0;
}

// Function to count the length of the string
int countlength(char arr[]){
    int count = 0;
    for(int i = 0; arr[i] != '\0'; i++){
        count++;
    }
    return count;
}

// Function to print the string
void printstring(char arr[]){
    for(int i = 0; arr[i] != '\0'; i++){
        printf("%c", arr[i]);
    }
    printf("\n");
}



