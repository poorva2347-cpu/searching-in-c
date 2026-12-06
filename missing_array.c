#include<stdio.h>

int main(){
    int arr[] = {1,2,4,5};

    int size = sizeof(arr) / sizeof(arr[0]);
    int  n = size + 1;
    int array_sum = 0;
    int sum = (n * (n + 1)) / 2;

    for(int i=0; i<size; i++){
        array_sum = array_sum + arr[i];
    }

    int missing_element = sum - array_sum;
    
    printf("%d is missing element from the array", missing_element);



    return 0;
}