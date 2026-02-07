/*Initialization Structure*/
//struct student s1 ={ "Vishnu", 1664, 9.2}
//struct student s2 ={"Dava", 1994, 9.1}
//struct student s3 ={"Mohan", 8969, 8.9}

#include<stdio.h>
#include<string.h>

struct student{
    char name[100];
    int rollno;
    float cgpa;
};

int main()
{
    struct student s1 = { "Vishnu", 1664, 9.2};
    printf("Student Name = %s\n", s1.name);
    printf("Student Roll.no = %d\n", s1.rollno);
    printf("Student CGPA = %f\n", s1.cgpa);

    return 0;
}