/*Case 3*/
// char star = '*'
// char*ptr = &satr;
//ptr++;

#include<stdio.h>

int  main()
{
    char satr = '*';
    char * ptr = &satr;

    printf("ptr = %u\n", ptr);
    ptr++;

    printf("ptr = %u\n", ptr);
    ptr--;

    printf("ptr = %u\n", ptr);

    return 0 ;
}

