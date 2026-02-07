/*Poniter of Structure*/
// struct student s1;
// struct student * ptr;
// ptr = &s1;

#include<stdio.h>
#include<string.h>

//user defined
struct student {
    char name[100];
    int rollno;
    float cgpa;
};

int main(){
    struct student s1 = {"Vishnu sahu", 1664, 9.2};

    struct student * ptr = &s1;
    printf("student Name = %s\n student Rollno = %d\n student CGPA = %f\n", (*ptr).name, (*ptr).rollno, (*ptr).cgpa);
    return 0;
}
