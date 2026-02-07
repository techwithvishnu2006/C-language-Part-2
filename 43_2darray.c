//43. create a 2D array, storing the tables of 2 & 3:


#include<stdio.h>

void store_tables(int arr[][10], int n, int m, int number);

int main()
{
    int tables[2][10];

    // Calling the function to store tables
    store_tables(tables, 0, 10, 2);
    store_tables(tables, 1, 10, 3);

    // Printing the first table
    printf("Table for 2:\n");
    for(int i = 0; i < 10; i++) {
        printf("%d\t", tables[0][i]);
    }
    printf("\n");

    // Printing the second table
    printf("Table for 3:\n");
    for(int i = 0; i < 10; i++) {
        printf("%d\t", tables[1][i]);
    }

    printf("\n");
    return 0;
}

// Function to store the multiplication tables
void store_tables(int arr[][10], int n, int m, int number) {
    for(int i = 0; i < m; i++) {
        arr[n][i] = number * (i + 1);  // Fix increment and indexing
    }
}
