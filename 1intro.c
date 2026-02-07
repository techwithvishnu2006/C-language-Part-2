//Chapter:- 07 /*Array*/
//=> " Definition of Array:- Collection of similar dat types stored at contigous memory location."
/*syntax*/ //int marks[3];
// char name[10];
// float price[2];
/*Input/ Output*/
// Scanf ("%d", &marks[0]);
// printf("%d", &marks [0]);
// Example 1:-

#include<stdio.h>

int  main()
{
    // int marks 1 = 97%;
    // int marks 2 = 98%;
    // int marks 3 = 89%;

    int marks[3];
    printf("Enter physics:");
    scanf("%d", &marks[0]);


    printf("Enter chemistry:");
    scanf("%d", &marks[1]);

    printf("Enter math:");
    scanf("%d", &marks[2]);

    printf("physics = %d chemistry = %d math = %d\n", marks[0], marks[1],marks[2]);

    return 0;
}