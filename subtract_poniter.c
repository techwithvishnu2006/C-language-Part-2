#include <stdio.h>
#include <stddef.h>

int main() {
    int age = 22;
    int _age = 23;
    int *ptr = &age;
    int *_ptr = &_age;

    // Calculate the difference between the pointers and print
    ptrdiff_t difference = _ptr - ptr;
    printf("difference = %td\n", difference);

    // Compare the pointers
    printf("comparison = %d\n", ptr == _ptr);

    return 0;
}
