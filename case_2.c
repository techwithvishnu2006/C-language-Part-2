/*Case 2*/
// float price = 20.00;
// float *ptr = &price;
// ptr++;

#include<stdio.h>

int main()
{
    float price = 20.00;
    float *ptr = &price;

    printf("ptr = %u\n", ptr);
    ptr++;

    printf("ptr = %u\n", ptr);
    ptr--;

    printf("ptr = %u\n", ptr);

    return 0;
}


