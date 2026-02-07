/*String Function*/
// (i) gets(str) ---> {Dangerous & outdata}
//  input a string (even multiword)
//(ii) puts(str)
// output a string 
// (3) fgets(str, n, stdin) (stdin---> standard input)
// stops when n-1, char input or new line a entered.

#include<stdio.h>
void printstring(char arr[]);

int main()
{
    char str[100];
    fgets(str,100,stdin);
    puts(str);
    return 0;
}

void printstring(char arr[]){
    for(int i=0; arr[i] != '\0'; i++){
        printf("%c", arr[i]);
    }
    printf("\n");
}