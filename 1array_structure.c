/*Array of Structure*/
//struct student ECE[100];
//struct student COE[100];
//struct studnet IT[100];
/*ACCESS*/
//IT[0]. rollno = 200;
//IT[0]. cgpa = 7.6;

#include<stdio.h>
#include<string.h>

struct student{
    char name[100];
    int rollno;
    float cgpa;
};

int main()
{
    struct student ECE[100];
    ECE[0].rollno = 1664;
    ECE[0].cgpa = 9.2;
    strcpy(ECE[0]. name, "vishnu sahu");

    printf("Name = %s\n", ECE[0]. name);
    printf("Roll.no = %d\n", ECE[0]. rollno);
    printf("CGPA = %f\n", ECE[0]. cgpa);

    return 0; 
}