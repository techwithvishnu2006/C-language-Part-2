// 41. Write a funct0ion to reverse an array:

#include <stdio.h>

int count_odd(int arr[], int n);
void reverse(int arr[], int n);
void print_arr(int arr[], int n);

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    
    reverse(arr, 5);
    print_arr(arr, 5);

    return 0;
}

void reverse(int arr[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int first_value = arr[i];
        int second_value = arr[n - i - 1];
        
        arr[i] = second_value;
        arr[n - i - 1] = first_value;
    }
}

void print_arr(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
