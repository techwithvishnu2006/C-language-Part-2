/* Array is a Pointer*/
// int *ptr = &arr[0];
//int * ptr = arr;
/*Traverse an Array*/
// int aadhar [10];
// int * ptr = &aadhar[0];

#include<stdio.h>

int  main()
{
    int aadhar[5];
    // input

    int * ptr = &aadhar[0];

    for(int i = 0; i<5; i++){
        printf("%d index :", i);
        scanf("%d",(ptr+i));
    }
     //output
     for (int i = 0; i<5; i++){
        printf("%d index = %d\n", i, aadhar[i]);
     }
     return 0;

      
    
}

