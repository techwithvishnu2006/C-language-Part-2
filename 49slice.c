//49. Write a function nmaed slice which takes a string return a sliced string from index n to m:

#include<stdio.h>
#include<string.h>

void printstring(char arr[]);
int countlength(char arr[]);
void salting(char password[]);
void slice(char str[] int n, int m);

int main()
{
    char str[] = "HELLOWOLRD";
    slice(str, 3,6);
}

void slice(char str[], int n, int m){
    char newstr[100];
    int j=0;
    for(int i = n; i<=m; i++, j++){
        newstr[j] = str[i];
    }
    newstr[j] ='\0';
    puts(newstr);
}

void salting(char password[]){
    char salt[]="123";
    char newpass[200];
    strcpy(newpass, password);
    strcat(newpass, salt);
    puts(newpass);
}

int countlength(char arr[]){
    int count = 0;
    for(int i = 0; arr[i] != '\0'){
        count++
    }
    return count;
}

void printstring(char arr[]){
    for(int i=0; arr[i] != '\0'; i++){
        printf("%c", arr[i]);
    }
    printf("\n");
}


// New code
#include <stdio.h>
#include <string.h>

void printstring(char arr[]);
int countlength(char arr[]);
void salting(char password[]);
void slice(char str[], int n, int m);

int main() {
    char str[] = "HELLOWORLD";
    printf("Original string: %s\n", str);
    
    printf("Sliced string: ");
    slice(str, 3, 6); // Slice from index 3 to 6

    printf("Length of string: %d\n", countlength(str));
    
    printf("String after salting: ");
    salting(str);

    printf("Printed string: ");
    printstring(str);

    return 0;
}

// Function to slice a string from index n to m (inclusive)
void slice(char str[], int n, int m) {
    char newstr[100];
    int j = 0;
    for (int i = n; i <= m && str[i] != '\0'; i++, j++) {
        newstr[j] = str[i];
    }
    newstr[j] = '\0';
    puts(newstr);
}

// Function to add a salt string to a given password
void salting(char password[]) {
    char salt[] = "123";
    char newpass[200];
    strcpy(newpass, password);
    strcat(newpass, salt);
    puts(newpass);
}

// Function to calculate the length of a string
int countlength(char arr[]) {
    int count = 0;
    for (int i = 0; arr[i] != '\0'; i++) {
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
