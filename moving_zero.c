#include<stdio.h>

int main(){
    int arr[] = {1, 0, 3, 0, 4, 0, 4, 0, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int pos = 0;

    for(int i=0; i<size; i++){
        if(arr[i] != 0){
            int temp = arr[pos];
            arr[pos] = arr[i];
            arr[i] = temp;
            pos++;
        }
    }

    for(int i=0; i<size; i++){
        printf("%d ",arr[i]); 
    }

    return 0;
}