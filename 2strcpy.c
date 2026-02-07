//2. Strcpy (newstr, oldstr):- Copies value of old string to new string.

#include<stdio.h>
#include<string.h>

void printstring(char arr[]);
int countlength(char arr[]);

int main()
{
    char oldstr[] = "oldstr";
    char newstr[] = "newstr";
    strcpy(newstr, oldstr);
    puts(newstr);
}

void printstring(char arr[]){
    for(int i=0; arr[i] != '\0'; i++){
        printf("%c", arr[i]);
    }
    printf("\n");
}

int countstring(char arr[]){
    int count = 0;
    for(int i=0; arr[i] != '\0'; i++){
        count++;
    }
    return count;
}
