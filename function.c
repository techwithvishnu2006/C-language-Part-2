#include <stdio.h>
#include <string.h>

// ANSI escape codes for colors and background
#define RESET "\033[0m"
#define BOLD "\033[1m"
#define BG_BLUE "\033[44m"
#define FG_WHITE "\033[97m"

struct student {
    int roll;
    float cgpa;
    char name[100];
};

// Function to print information of a student in a table row format
void printInfo(struct student s) {
    printf("| %-10d | %-10.2f | %-20s |\n", s.roll, s.cgpa, s.name);
}

int main() {
    struct student students[10] = {
        {1664, 9.2, "Vishnu"},
        {1665, 8.2, "Deva"},
        {1666, 8.3, "Anmol"},
        {1667, 8.4, "Sumit"},
        {1668, 8.5, "Vikram"},
        {1669, 8.6, "Vicky"},
        {1670, 8.7, "Naman"},
        {1671, 8.8, "Amar"},
        {1672, 8.9, "Anish"},
        {1673, 9.0, "Ankit"}
    };

    // Print table header with background color
    printf(BG_BLUE FG_WHITE BOLD);
    printf("+------------+------------+----------------------+ \n");
    printf("| Roll No    | CGPA       | Name                 | \n");
    printf("+------------+------------+----------------------+ \n");
    printf(RESET); // Reset the color scheme

    // Loop through each student and print their information
    for (int i = 0; i < 10; i++) {
        printInfo(students[i]);
    }

    // Print bottom border
    printf("+------------+------------+----------------------+ \n");

    return 0;
}
