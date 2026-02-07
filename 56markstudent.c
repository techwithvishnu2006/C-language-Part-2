//56. You have to store the marks of 30 student in class, What will you use? (a). array of 10 floats (b). Structre

#include<stdio.h>
#include<string.h>

struct student{
    char name[100];
    int roll;
    float cgpa;
};

int main()
{
    struct student s1;
    int roll = 1664; 
    float cgpa = 9.2;
    strcpy(s1.name, "Vishnu");

    printf("Student name = %s\n", s1.name);
    printf("Student roll = %d\n", s1.roll);
    printf("Student cgpa = %f\n", s1.cgpa);

   


    return 0;
}