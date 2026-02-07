//52. Write a program to store the data three student:

#include <stdio.h>
#include <string.h>

struct Student {
    char name[100];
    int rollno;
    float cgpa;
};

int main() {
    struct Student s1;
    s1.rollno = 1664;
    s1.cgpa = 9.2;
    strcpy(s1.name, "Vishnu Sahu");

    printf("Student name = %s\n", s1.name);
    printf("Student rollno = %d\n", s1.rollno);
    printf("Student cgpa = %f\n", s1.cgpa);

    struct Student s2;
    s2.rollno = 1999;
    s2.cgpa = 8.9;
    strcpy(s2.name, "Rajat Kumar");

    printf("Student name = %s\n", s2.name);
    printf("Student rollno = %d\n", s2.rollno);
    printf("Student cgpa = %f\n", s2.cgpa);

    struct Student s3;
    s3.rollno = 1994;
    s3.cgpa = 9.1;
    strcpy(s3.name, "Deva Bhai");

    printf("Student name = %s\n", s3.name);
    printf("Student rollno = %d\n", s3.rollno);
    printf("Student cgpa = %f\n", s3.cgpa);

    return 0;
}
