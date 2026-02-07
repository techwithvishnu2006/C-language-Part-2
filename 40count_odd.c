// 40. int arr[] = {1, 2, 3, 4, 5} for the given arry what will the following given?
//(a). *(arr + 2)
//(b). *(arr + 5)

#include<stdio.h>
int count_odd(int arr[], int n);
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6};

    printf("%d\n", *(arr + 2));
    printf("%d\n", *(arr +5));

    return 0;
}

int count_odd(int arr[], int n){
    int count = 0;

    for(int i = 0; i<n; i++){
        if(arr[i] %2 != 0){
            count++;
        }
    }
    return count;
}
