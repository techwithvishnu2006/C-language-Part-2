/*Arrays as function argument*/ //(function declaration)
//Void print number (int arr[], int n) {square Breaket}
//Void print  number(int*arr, int n) {Pointer}
//Function call
// print number (arr, n);

#include<stdio.h>
void print_number (int*arr, int n);

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6};
    print_number(arr, 6);
    return 0;
}

void print_number(int*arr, int n){
for(int i = 0; i < n; i++){
    printf("%d\t", arr[i]);
}

printf("\n");
}

