//42. Write a program to store the first n fibonacci number{0, 1, 1, 2, 3, 5, 8, 13, 21,, ......}:

#include<stdio.h>
int main()
{
   int n;

   printf("enter n(n>2):");
   scanf("%d", &n);

   int fib[n];
   fib[0] = 0;
   fib[1] = 1;

   for(int i = 2; i < n; i++){
    fib[i] = fib[i - 1] + fib[i - 2];  // important
    printf("%d\t", fib[i]);
    }
    printf("\n");
    return 0;
}  