/*Chapter :- 09*/  /*Structures*/
//Definition:-A collection of value of different(int, char, float, string....) data types.
//Example:- For a Student store the following:
//name(string), roll.no(integer), cgpa(float).
//Syntax:- struct student{
//char name[100];
//int rollno;
// cgpa(float); 
//};  (; ---> stater termenat)

#include<stdio.h>
#include<string.h>

//user defined
struct student{
    char name[100];
    int rollno;
    float cgpa;
};

int main()
{
    struct student s1;
    //s1. name = "Vishnu sahu";
    s1. rollno =1662;
    s1. cgpa = 9.2 ; 

strcpy(s1. name, "Vishnu sahu");

printf("student name = %s\n", s1. name);
printf("student rollno = %d\n", s1. rollno);
printf("student cgpa = %f\n", s1. cgpa);

return 0;
}