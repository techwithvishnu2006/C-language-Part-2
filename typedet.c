/*Typedef keyboard*/
//Use to create alics for data types
// tyepdef struct computer enngineering student {
//int roll;
//float cgpa;
//char name[100];
//}coe;
//coe stuednt 1;

#include<stdio.h>
#include<string.h>

tyepdef struct student{
    int roll;
    float cgpa;
    char name[100];
} stu;

typedef struct computer science enngineering student{
    int roll;
    float cgpa;
    char name[100];
} coe;

int main()
{
    coe s1;
    s1.roll = 1665;
    s1.cgpa = 8.9;
    strcpy(s1.name, "vishnu sahu");
    printf("stdeunt  name is : %s\n", s1.name);
    printf("stdeunt  roll no is : %d\n", s1.roll);
    printf("stdeunt  cgpa is : %df\n", s1.cgpa);
    return 0;
}