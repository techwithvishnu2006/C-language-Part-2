/* Array Operator*/
// (*ptr). code <-----> ptr ------>code

#include<stdio.h>
#include<string.h>

struct student{
    char name[100];
    int rollno;
    float cgpa;
};

int  main()
{
    struct student s1 = {"Vishnu sahu", 1664, 9.2};
    
    struct student * ptr = &s1;
    printf("student Name = %s\n ", (*ptr).name);
     
    printf("student -> name = %s\n", ptr->name);
    printf("student -> rollno = %d\n", ptr->rollno);
    printf("student -> cgpa = %f\n", ptr->cgpa); 
    
    return 0;
}