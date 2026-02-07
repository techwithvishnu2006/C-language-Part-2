//55. Create a structure to store complex number(use arrow operator):

#include<stdio.h>
#include<string.h>

struct complex{
    int real;
    int image;
};

int main()
{
    struct complex number1 ={5,8};
    struct complex *ptr = &number1;

    printf("real part = %d\n", ptr->real);
    printf("image part = %d\n", ptr->image);
    return 0;
}