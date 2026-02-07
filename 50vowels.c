//50. write a function to count the occurrence of vowels in a string

#include <stdio.h>
#include <string.h>
#include <ctype.h> // For tolower function

int countvowels(char str[]);

int main() {
    char str[] = "VISHNU PRASAD SAHU";
    printf("Vowels are: %d\n", countvowels(str));
    return 0;
}

int countvowels(char str[]) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        // Convert character to lowercase for case-insensitive comparison
        char ch = tolower(str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
    }
    return count;
}
