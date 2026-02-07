//53. Enter addrees (house no, block, city, state) of 5 people:

#include <stdio.h>
#include <string.h>

struct address {
    int house_no;
    int block_no;
    char city[100];
    char state[100];
};

void printAdd(struct address add);

int main()
{
    struct address adds[5]; // Array to store addresses of 5 people

    // Input for 5 people
    for(int i = 0; i < 5; i++) {
        printf("\nEnter the information for person %d:\n", i + 1);
        
        printf("Enter house number: ");
        scanf("%d", &adds[i].house_no);
        
        printf("Enter block number: ");
        scanf("%d", &adds[i].block_no);
        
        printf("Enter city: ");
        scanf("%s", adds[i].city);
        
        printf("Enter state: ");
        scanf("%s", adds[i].state);
    }

    // Print addresses for all 5 people
    printf("\n--- Address Details ---\n");
    for(int i = 0; i < 5; i++) {
        printf("\nPerson %d\n", i + 1);
        printAdd(adds[i]);
    }

    return 0;
}

void printAdd(struct address add) {
    printf("Address is: %d, %d, %s, %s\n", add.house_no, add.block_no, add.city, add.state);
}
