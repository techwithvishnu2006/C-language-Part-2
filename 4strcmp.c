//4. Strcmp (Firststr, secondstr) {String compare}
//Compare 2 string& return a value.
//0 ---> String eaqual
//Positive ---> first>second(ASCII)
//Negative ---> First<second(ASCII)

#include<stdio.h>
#include<string.h>

void printstring(char arr[]);
int countlength(char arr[]);

int main()
{
    char firststr[] = "HHH";
    char secondstr[] = "HHH";
    printf("%d\n", strcmp(firststr, secondstr));
}

void printstring(char arr[]){
    for(int i=0; arr[i] !='\0'; i++){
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