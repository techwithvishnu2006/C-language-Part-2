/* Passing structure to function*/
// Function prototype
// void printInfo(struct student s1);

#include<stdio.h>
#include<string.h>

struct student{
    int roll;
    float cgpa;
    char name[100];
};

void printInfo(struct student s1);

int main()
{

    struct student s1 = {1664, 9.2, "Vishnu"};
    printInfo(s1);
    s1.roll = 1660;
    printf("student.roll = %d\n", s1.roll);

   return 0;

}


void printInfo(struct student s1){
    printf("student Information : \n");
    printf("student roll = %d\n", s1.roll);
    printf("student cgpa = %f\n", s1.cgpa);
    printf("student name = %s\n", s1.name);
    s1.roll = 1660;
    return 0;
}

