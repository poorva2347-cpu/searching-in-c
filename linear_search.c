#include<stdio.h>

int main(){
    int arr[5] = {1,2,3,4,5};
    int target = 2;

    for(int i=0; i<5; i++){
        if(arr[i] == target){
            printf("%d ", i);
        }
    }

    return 0;
}