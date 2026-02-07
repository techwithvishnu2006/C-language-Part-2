//48. Find the salted form of a password entered bt user if the salt is "123" & added at the end:

#include<stdio.h>
#include<string.h>

void printstring(char arr[]);
int countlength(char arr[]);
void salting(char password[]);
void slice(char str[], int n, int m);

int main()
{
    char password[100];
    scanf("%s", password);
    salting(password);
}

void slice(char str[], int n, int m){  //n & m are valid value
    char newstr[100];
    int j = 0;
    for (int i=n; i<=m; j++){
        newstr[j] = str[i];
    }
    newstr[j] = '\0';
    puts(newstr);
}

void salting(char password[]){
    char salt[] = "325465764";
    char newpass[200];
    strcpy(newpass, password); //newpass = "test"
    strcat(newpass, salt);     // newpass = "test" + "123"
    puts(newpass);
}

int countlength(char arr[]){
    int count = 0;
    for(int i =0; arr[i] != '\0'; i++){
        count++;
    }
    return count;
}

void printstring(char arr[]){
    for(int i=0; arr[i] != '\0'; i++){
        printf("%c", arr[i]);
    }
    printf("\n");
}
 