// pointer Arithmetic:- Poniters can be incremented & decremented
/*Case 1*/
// int age = 22;
//int*ptr = &age
// ptr++;

#include<stdio.h>

int main()
{
    int age = 22;
    int * ptr = &age;

    printf("ptr = %u\n",(void*) ptr);
    ptr++;

    printf("ptr = %u\n",(void*) ptr);
    ptr--;

    printf("ptr = %u\n",(void*) ptr);

    return 0;
}

