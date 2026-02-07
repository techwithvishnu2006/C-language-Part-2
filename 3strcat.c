//3. Strcat (firststr, secstr):- Concatenates first string with second string: /*strcat ---> string Concatenation*/

#include<stdio.h>
#include<string.h>

void printstring(char arr[]);
int countlength(char arr[]);

int main()
{
    char firststr[100] = "Hello";
    char secstr[] = "World";
    strcat(firststr, secstr);
    puts(firststr);
}

void printstring(char arr[]){
    for(int i=0; arr[i] != '\0'; i++){
        printf("%c", arr[i]);
    }
    printf("\n");
}

int countlength(char arr[]){
    int count = 0;
    for(int i=0; arr[i] != '\0'; i++){
        count++;
    }
    return count;
}