#include<stdio.h>

int main(){
    int arr[] = {1,1,2,0,3,2,4};
    int size = 7;
    
    for(int i=0; i<size; i++){
        for(int j=0; j<size; j++){
            if(i != j && arr[i] == arr[j]){
                printf("%d at index %d\n",arr[i], i);
                break;
            }
        }
    }

    return 0;
}

